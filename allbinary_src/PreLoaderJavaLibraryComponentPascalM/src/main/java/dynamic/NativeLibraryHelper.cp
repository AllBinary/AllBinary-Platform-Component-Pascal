(* Generated Code Do Not Modify *)
(*jpackage dynamic*)

(*jclass NativeLibraryHelper extends Object*)
TYPE
  NativeLibraryHelper* = POINTER TO NativeLibraryHelperDesc;
  NativeLibraryHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_library*: Object;
  END;
VAR
  NativeLibraryHelper__sinit: BOOLEAN;
PROCEDURE NativeLibraryHelper__clinit*();
BEGIN
    IF NativeLibraryHelper__sinit THEN RETURN END;
    NativeLibraryHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NativeLibraryHelper__clinit;
PROCEDURE NativeLibraryHelper__initFields*(this: NativeLibraryHelper);
BEGIN
END NativeLibraryHelper__initFields;
PROCEDURE NativeLibraryHelper__init_1__pT*(this: NativeLibraryHelper; l_library: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NativeLibraryHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_library := l_library;
END NativeLibraryHelper__init_1__pT;
PROCEDURE NativeLibraryHelper__new_1__pT*(l_library: Object): Object;
  VAR this: NativeLibraryHelper;
BEGIN
    NativeLibraryHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NativeLibraryHelper__init_1__pT(this, l_library);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NativeLibraryHelper__new_1__pT;
PROCEDURE (VAR this: NativeLibraryHelperDesc) m_load_0__p_rV*(), EXTENSIBLE;
BEGIN
        System__s_loadLibrary_1__hT(this.f_library);
        IF jr_exc # NIL THEN RETURN END;
END m_load_0__p_rV;

