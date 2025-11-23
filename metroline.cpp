#include <bits/stdc++.h>
using namespace std;

// =================== Dijkstra Algorithm ===================
void dijkstra(int src, vector<double> &dis, vector<int> &parent,
              vector<vector<pair<int, double>>> &adj, int n)
{
    priority_queue<pair<double, int>, vector<pair<double, int>>, greater<>> pq;
    pq.push({0.0, src});
    dis[src] = 0.0;

    while (!pq.empty())
    {
        double d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dis[u])
            continue;

        for (auto it : adj[u])
        {
            int v = it.first;
            double w = it.second;
            if (d + w < dis[v])
            {
                dis[v] = d + w;
                parent[v] = u;
                pq.push({dis[v], v});
            }
        }
    }
}

// =================== Path Reconstruction ===================
vector<int> getPath(int src, int dest, vector<int> &parent)
{
    vector<int> path;
    for (int v = dest; v != -1; v = parent[v])
        path.push_back(v);
    reverse(path.begin(), path.end());
    return path;
}

// =================== Fare Calculation ===================
int calculateFare(double distance)
{
    if (distance <= 2) return 11;
    else if (distance <= 4) return 17;
    else if (distance <= 6) return 28;
    else if (distance <= 9) return 37;
    else if (distance <= 12) return 47;
    else if (distance <= 15) return 51;
    else if (distance <= 18) return 56;
    else if (distance <= 21) return 61;
    else if (distance <= 24) return 65;
    else return 69;
}

// =================== Main Program ===================
int main()
{
    string stations[56] = {
        "LB Nagar","Victoria Memorial","Chaitanyapuri","Dilsukhnagar","Moosarambagh","New Market",
        "Malakpet","MG Bus Station","Osmania Medical College","Gandhi Bhavan","Nampally","Assembly",
        "Lakdikapul","Khairatabad","Irrum Manzil","Panjagutta","Ameerpet","SR Nagar","ESI Hospital",
        "Erragadda","Bharat Nagar","Moosapet","Dr. B.R. Ambedkar Balanagar","Kukatpally","KPHB Colony",
        "JNTU College","Miyapur","Sultan Bazaar","Narayanguda","Chikkadpally","RTC X Roads","Musheerabad",
        "Gandhi Hospital","Secunderabad West","Parade Ground","Nagole","Uppal","Stadium","NGRI",
        "Habsiguda","Tarnaka","Mettuguda","Secunderabad East","Paradise","Rasoolpura","Prakash Nagar",
        "Begumpet","Mathura Nagar","Yusufguda","Jubilee Hills Checkpost","Peddamma Gudi","Madhapur",
        "Durgam Cheruvu","Hitech City","Raidurg"
    };

    vector<vector<pair<int, double>>> adj(56);

    // =================== Red Line ===================
    adj[0].push_back({1,1.4}); adj[1].push_back({0,1.4});
    adj[1].push_back({2,1.3}); adj[2].push_back({1,1.3});
    adj[2].push_back({3,1.1}); adj[3].push_back({2,1.1});
    adj[3].push_back({4,1.8}); adj[4].push_back({3,1.8});
    adj[4].push_back({5,0.9}); adj[5].push_back({4,0.9});
    adj[5].push_back({6,1.1}); adj[6].push_back({5,1.1});
    adj[6].push_back({7,1.0}); adj[7].push_back({6,1.0});
    adj[7].push_back({8,0.6}); adj[8].push_back({7,0.6});
    adj[8].push_back({9,1.0}); adj[9].push_back({8,1.0});
    adj[9].push_back({10,0.8}); adj[10].push_back({9,0.8});
    adj[10].push_back({11,0.6}); adj[11].push_back({10,0.6});
    adj[11].push_back({12,1.0}); adj[12].push_back({11,1.0});
    adj[12].push_back({13,1.1}); adj[13].push_back({12,1.1});
    adj[13].push_back({14,1.2}); adj[14].push_back({13,1.2});
    adj[14].push_back({15,1.0}); adj[15].push_back({14,1.0});
    adj[15].push_back({16,1.2}); adj[16].push_back({15,1.2});
    adj[16].push_back({17,0.8}); adj[17].push_back({16,0.8});
    adj[17].push_back({18,0.8}); adj[18].push_back({17,0.8});
    adj[18].push_back({19,1.2}); adj[19].push_back({18,1.2});
    adj[19].push_back({20,0.9}); adj[20].push_back({19,0.9});
    adj[20].push_back({21,1.0}); adj[21].push_back({20,1.0});
    adj[21].push_back({22,0.7}); adj[22].push_back({21,0.7});
    adj[22].push_back({23,1.5}); adj[23].push_back({22,1.5});
    adj[23].push_back({24,1.5}); adj[24].push_back({23,1.5});
    adj[24].push_back({25,1.5}); adj[25].push_back({24,1.5});
    adj[25].push_back({26,1.8}); adj[26].push_back({25,1.8});

    // =================== Green Line ===================
    adj[7].push_back({27,0.8}); adj[27].push_back({7,0.8});
    adj[27].push_back({28,1.3}); adj[28].push_back({27,1.3});
    adj[28].push_back({29,0.7}); adj[29].push_back({28,0.7});
    adj[29].push_back({30,0.9}); adj[30].push_back({29,0.9});
    adj[30].push_back({31,1.2}); adj[31].push_back({30,1.2});
    adj[31].push_back({32,0.9}); adj[32].push_back({31,0.9});
    adj[32].push_back({33,1.3}); adj[33].push_back({32,1.3});
    adj[33].push_back({34,1.6}); adj[34].push_back({33,1.6});

    // =================== Blue Line ===================
    adj[35].push_back({36,1.1}); adj[36].push_back({35,1.1});
    adj[36].push_back({37,2.1}); adj[37].push_back({36,2.1});
    adj[37].push_back({38,1.2}); adj[38].push_back({37,1.2});
    adj[38].push_back({39,0.9}); adj[39].push_back({38,0.9});
    adj[39].push_back({40,1.5}); adj[40].push_back({39,1.5});
    adj[40].push_back({41,1.3}); adj[41].push_back({40,1.3});
    adj[41].push_back({42,1.8}); adj[42].push_back({41,1.8});
    adj[42].push_back({34,1.6}); adj[34].push_back({42,1.6}); // Parade Ground interchange
    adj[34].push_back({43,1.2}); adj[43].push_back({34,1.2});
    adj[43].push_back({44,2.0}); adj[44].push_back({43,2.0});
    adj[44].push_back({45,2.2}); adj[45].push_back({44,2.2});
    adj[45].push_back({46,2.8}); adj[46].push_back({45,2.8});
    adj[46].push_back({47,3.1}); adj[47].push_back({46,3.1});
    adj[47].push_back({16,1.4}); adj[16].push_back({47,1.4}); // Ameerpet interchange
    adj[16].push_back({48,2.8}); adj[48].push_back({16,2.8});
    adj[48].push_back({49,1.7}); adj[49].push_back({48,1.7});
    adj[49].push_back({50,2.5}); adj[50].push_back({49,2.5});
    adj[50].push_back({51,1.3}); adj[51].push_back({50,1.3});
    adj[51].push_back({52,2.4}); adj[52].push_back({51,2.4});
    adj[52].push_back({53,3.2}); adj[53].push_back({52,3.2});
    adj[53].push_back({54,1.7}); adj[54].push_back({53,1.7});
    adj[54].push_back({55,1.2}); adj[55].push_back({54,1.2});

    // ====== Display Stations ======
    for(int i=0;i<56;i++)
        cout<<i<<" : "<<stations[i]<<endl;

    // ====== User Input ======
    int source,dest;
    cout<<"\nEnter Source Station Code: ";
    cin>>source;
    cout<<"Enter Destination Station Code: ";
    cin>>dest;

    if(source<0||source>=56||dest<0||dest>=56)
    {
        cout<<"Invalid station code!"<<endl;
        return 0;
    }

    // ====== Dijkstra ======
    vector<double> dis(56,1e9);
    vector<int> parent(56,-1);
    dijkstra(source,dis,parent,adj,56);
    vector<int> path = getPath(source,dest,parent);

    // ====== Travel Time ======
    double avgSpeed = 33.0; // km/h
    double travelHours = dis[dest]/avgSpeed;
    int minutes = int(travelHours*60) + (path.size()-1)*2;

    // ====== Tickets ======
    int adultCount, childCount;
    cout<<"Number of Adult Tickets: ";
    cin>>adultCount;
    cout<<"Number of Child Tickets (<3ft): ";
    cin>>childCount;

    double baseFare = calculateFare(dis[dest]);
    cout<<"Do you want Return Ticket? (1=Yes,0=No): ";
    int returnTrip; cin>>returnTrip;
    if(returnTrip) baseFare *= 2;

    cout<<"Are you using Smart Card? (1=Yes,0=No): ";
    int smart; cin>>smart;
    if(smart) baseFare *= 0.9;

    double totalFare = adultCount*baseFare; // only adults pay
    if(childCount>0) totalFare += 0; // children free

    // ====== Output Receipt ======
    cout<<"\n===== Metro Journey Receipt =====\n";
    cout<<"From: "<<stations[source]<<" -> To: "<<stations[dest]<<endl;
    cout<<"Shortest Distance: "<<dis[dest]<<" km\n";
    cout<<"Estimated Travel Time: "<<minutes<<" minutes\n";
    cout<<"Base Fare (1 Adult Ticket): Rs. "<<calculateFare(dis[dest])<<endl;
    cout<<"Number of Adult Tickets: "<<adultCount<<endl;
    cout<<"Number of Child Tickets: "<<childCount<<endl;
    cout<<"Return Ticket: "<<(returnTrip?"Yes":"No")<<endl;
    cout<<"Smart Card Discount: "<<(smart?"10% Applied":"No")<<endl;
    cout<<"Total Fare: Rs. "<<totalFare<<endl;

    // ====== Route ======
    cout<<"\n--- Route ---\n";
    for(int i=0;i<path.size();i++)
    {
        cout<<stations[path[i]];
        if(i!=path.size()-1) cout<<" -> ";
    }
    cout<<endl;

    // ====== Interchange Detection ======
    cout<<"\n--- Interchange Stations ---\n";
    bool interchangeFound=false;
    for(int i=1;i<path.size()-1;i++)
    {
        if(adj[path[i]].size()>2)
        {
            cout<<"Change lines at: "<<stations[path[i]]<<endl;
            interchangeFound=true;
        }
    }
    if(!interchangeFound) cout<<"No interchanges required.\n";

    return 0;
}
