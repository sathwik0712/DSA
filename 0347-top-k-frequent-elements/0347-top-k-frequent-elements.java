class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        Map<Integer,Integer>map=new HashMap<>();
        for(int e : nums){
            map.put(e,map.getOrDefault(e,0)+1);
        }
        PriorityQueue<Integer>pq=new PriorityQueue<>((a,b)->Integer.compare(map.get(a),map.get(b)));
        for(int key : map.keySet()){
            pq.offer(key);
            if(pq.size()>k)
                pq.poll();
        }
        int result[] = new int[k];
        for(int i=0;i<k;i++){
            result[i]=pq.poll();
        }
        return result;
    }
}