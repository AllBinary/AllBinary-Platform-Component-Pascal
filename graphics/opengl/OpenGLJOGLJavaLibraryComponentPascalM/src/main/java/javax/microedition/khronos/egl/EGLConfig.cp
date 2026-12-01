(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.khronos.egl*)

(*jclass EGLConfig extends Object*)
TYPE
  EGLConfig* = POINTER TO EGLConfigDesc;
  EGLConfigDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EGLConfig__sinit: BOOLEAN;
PROCEDURE EGLConfig__clinit*();
BEGIN
    IF EGLConfig__sinit THEN RETURN END;
    EGLConfig__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EGLConfig__clinit;
PROCEDURE EGLConfig__initFields*(this: EGLConfig);
BEGIN
END EGLConfig__initFields;
PROCEDURE EGLConfig__init_0__p*(this: EGLConfig);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EGLConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END EGLConfig__init_0__p;
PROCEDURE EGLConfig__new_0__p*(): Object;
  VAR this: EGLConfig;
BEGIN
    EGLConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EGLConfig__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EGLConfig__new_0__p;

