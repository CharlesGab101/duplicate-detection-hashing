#include <vector>

#include "hashtable_.cpp"

using namespace std;

void find_duplicates(vector<int> input) {

    Hash my_hash(101);
    my_hash.initialization();
    vector<int> first_time_seen;
    for (auto &a : input) {
        if(my_hash.insert(a)) {// insert the id to hash table
            first_time_seen.push_back(a); //record the new ids
        }
    }

    int unique_count = first_time_seen.size();
    int duple_count = 0;
    
    for (auto &student_id : first_time_seen) {
        if(my_hash.getCount(student_id) > 1) {// get all the student id that has more than one count
            cout << student_id << " -> appears " << my_hash.getCount(student_id) << " times" << std::endl; //print all collisions
            duple_count++;
        }
    }

    cout << "Total unique IDs: " << unique_count << std::endl;
    cout << "Total duplicate IDs: " << duple_count << std::endl;
}