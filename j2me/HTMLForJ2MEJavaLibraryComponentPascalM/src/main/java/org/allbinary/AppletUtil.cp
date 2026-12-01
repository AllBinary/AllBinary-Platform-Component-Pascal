(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass AppletUtil extends Object*)
TYPE
  AppletUtil* = POINTER TO AppletUtilDesc;
  AppletUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AppletUtil__sinit: BOOLEAN;
PROCEDURE AppletUtil__clinit*();
BEGIN
    IF AppletUtil__sinit THEN RETURN END;
    AppletUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AppletUtil__clinit;
PROCEDURE AppletUtil__initFields*(this: AppletUtil);
BEGIN
END AppletUtil__initFields;
PROCEDURE AppletUtil__init_0__p*(this: AppletUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AppletUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AppletUtil__init_0__p;
PROCEDURE AppletUtil__new_0__p*(): Object;
  VAR this: AppletUtil;
BEGIN
    AppletUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AppletUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AppletUtil__new_0__p;
PROCEDURE AppletUtil__s_isAppletLoader_1__pO*(l_anyType: Object): BOOLEAN;
BEGIN
    AppletUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END AppletUtil__s_isAppletLoader_1__pO;

