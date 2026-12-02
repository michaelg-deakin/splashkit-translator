#include "with_vector.h"

#include <iostream>
using namespace std;

namespace splashkit_lib
{
  struct json_data
  {
      int value;
  };
  static json_data first_json{1};
  static json_data second_json{2};
  static json_data third_json{3};

  string print_string(const string &message)
  {
    cout << message;
    return message;
  }

  void print_string_list(const vector<string> &j, int x)
  {
    for(string s : j)
    {
      cout << s << " " << x << endl;
    }
    cout << "end" << endl << endl;
  }

  /**
   * Prints values from the list.
   *
   * @param j The list
   */
  void print_float_list(const vector<float> &j)
  {
    for(float s : j)
    {
      // cout << s << endl;
    }
    cout << ".";
  }


  /**
   * Adds an array of `json` object values to the `json` object for
   * the given `string` key.
   *
   * @param count The number of values
   * @returns Values 1 to count in a vector
   */
  vector<float> get_number_list(int count)
  {
    std::vector<float> v;
    for (size_t i = 0; i < count; i++)
    {
      v.push_back(i * 1.0f + i * 0.1f);
    }

    return v;
  }

  void update_numbers(vector<int> &nums)
  {
      int sum = 0;

      for(int i = 0; i < nums.size(); i++)
      {
          nums[i] *= 2;
          sum += nums[i];
      }

      nums.push_back(sum);
  }

  vector<string> get_messages()
  {
      vector<string> result;
      result.push_back("Hello World!");
      return result;
  }

  vector<line> get_lines()
  {
      line result;
      result.start_point = {1.0, 2.0};
      result.end_point = {3.0, 4.0};
      return {result};
  }

  void update_lines(vector<line> &lines)
  {
      if (!lines.empty())
      {
          lines[0].start_point.x += 10.0;
      }
      lines.push_back({{5.0, 6.0}, {7.0, 8.0}});
  }

  vector<triangle> get_triangles()
  {
      triangle result;
      result.points[0] = {1.0, 2.0};
      result.points[1] = {3.0, 4.0};
      result.points[2] = {5.0, 6.0};
      return {result};
  }

  vector<json> get_json_list()
  {
      return {&first_json, &second_json};
  }

  void update_json_list(vector<json> &values)
  {
      values.push_back(&third_json);
  }

  void update_strings(vector<string> &strings)
  {
      strings.push_back("More Messages!");
  }

  void test_multiple_vectors(const vector<int> &ivec, const vector<string> &svec, const vector<float> &fvec)
  {

  }

  void show_me(unsigned short test)
  {

  }
}
