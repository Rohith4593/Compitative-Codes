
def hoare_partition(arr, low, high):
    pivot = arr[low]
    i = low - 1
    j = high + 1

    while True:
        i += 1
        while arr[i] < pivot:
            i += 1

        j -= 1
        while arr[j] > pivot:
            j -= 1

        if i >= j:
            return j

        arr[i], arr[j] = arr[j], arr[i]


def lamutoPartion(arr,l,h):
    pivot=arr[h]
    j=l
    for i in range(l,h):
        if arr[i]<=pivot:
            arr[i],arr[j]=arr[j],arr[i]
            j+=1
    arr[j],arr[h]=arr[h],arr[j]
    return j        

def quickSort(l,h,arr):
    if l<h:
        pivot=lamutoPartion(arr,l,h)
        quickSort(l,pivot-1,arr)
        quickSort(pivot+1,h,arr)

