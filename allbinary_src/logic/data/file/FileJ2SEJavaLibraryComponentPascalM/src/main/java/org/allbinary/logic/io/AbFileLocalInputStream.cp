(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbFileLocalInputStream extends AbFileInputStream*)
TYPE
  AbFileLocalInputStream* = POINTER TO AbFileLocalInputStreamDesc;
  AbFileLocalInputStreamDesc* = EXTENSIBLE RECORD (AbFileInputStreamDesc)
  END;
VAR
  AbFileLocalInputStream__sinit: BOOLEAN;
PROCEDURE AbFileLocalInputStream__clinit*();
BEGIN
    IF AbFileLocalInputStream__sinit THEN RETURN END;
    AbFileLocalInputStream__sinit := TRUE;
    AbFileInputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileLocalInputStream__clinit;
PROCEDURE AbFileLocalInputStream__initFields*(this: AbFileLocalInputStream);
BEGIN
END AbFileLocalInputStream__initFields;
PROCEDURE AbFileLocalInputStream__init_1__pO*(this: AbFileLocalInputStream; l_file: Object);
BEGIN
        AbFileInputStream__init_1__hT(this, jm_getPath_0__h__cFile(AbFileNativeUtil__s_get_1__hO(l_file)));
        IF jr_exc # NIL THEN RETURN END;
        AbFileLocalInputStream__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbFileLocalInputStream__init_1__pO;
PROCEDURE AbFileLocalInputStream__new_1__pO*(l_file: Object): Object;
  VAR this: AbFileLocalInputStream;
BEGIN
    AbFileLocalInputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileLocalInputStream__init_1__pO(this, l_file);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileLocalInputStream__new_1__pO;

