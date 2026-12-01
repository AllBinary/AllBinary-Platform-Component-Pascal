(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java*)

(*jclass JNDIUtil extends Object*)
TYPE
  JNDIUtil* = POINTER TO JNDIUtilDesc;
  JNDIUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  JNDIUtil__sinit: BOOLEAN;
PROCEDURE JNDIUtil__clinit*();
BEGIN
    IF JNDIUtil__sinit THEN RETURN END;
    JNDIUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JNDIUtil__clinit;
PROCEDURE JNDIUtil__initFields*(this: JNDIUtil);
BEGIN
END JNDIUtil__initFields;
PROCEDURE JNDIUtil__init_0__p*(this: JNDIUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JNDIUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END JNDIUtil__init_0__p;
PROCEDURE JNDIUtil__new_0__p*(): Object;
  VAR this: JNDIUtil;
BEGIN
    JNDIUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JNDIUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JNDIUtil__new_0__p;

