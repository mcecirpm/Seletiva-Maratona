//com compressão
for(auto [l:r] : events){
  int pos1 = lower_bound(v.begin(), v.end(), l) - v.begin();
  int pos2 = lower_bound(v.begin(), v.end(). r) - v.begin();

  contador[pos1]++;
  contador[pos2]--;
}

for(int i = 1; i < n; i++){
  prefix_sum[i] = prefix_sum[i-1] + contador[i];
}
