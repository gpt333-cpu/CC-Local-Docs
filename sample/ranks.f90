program ranks
  use mpi
  implicit none
  integer :: ierr, rank, answer
  call MPI_Init(ierr)
  call MPI_Comm_rank(MPI_COMM_WORLD,rank,ierr)
  answer = 6 * 7
  print '(A,I0,A,I0)', 'rank ',rank,' answer ',answer
  call MPI_Finalize(ierr)
end program ranks
