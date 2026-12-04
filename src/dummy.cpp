// ITKR ships ITK's headers and static libraries; this shared object has no
// .Call entry points. Register an empty routine table and turn off dynamic
// symbol lookup so R CMD check does not raise its native-routine NOTE.
#include <R.h>
#include <Rinternals.h>
#include <R_ext/Rdynload.h>
#include <R_ext/Visibility.h>

extern "C" attribute_visible void R_init_ITKR(DllInfo *dll) {
  R_registerRoutines(dll, NULL, NULL, NULL, NULL);
  R_useDynamicSymbols(dll, FALSE);
}
