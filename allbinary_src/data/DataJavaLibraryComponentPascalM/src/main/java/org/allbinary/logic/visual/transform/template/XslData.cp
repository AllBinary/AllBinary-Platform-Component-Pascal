(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template*)

(*jclass XslData extends Object*)
TYPE
  XslData* = POINTER TO XslDataDesc;
  XslDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_ROOT_IMPORT_URI*: Object;
  END;
VAR
  XslData__sinit: BOOLEAN;
  XslData__sv_instance*: Object;
PROCEDURE XslData__sget_instance*(): Object; BEGIN XslData__clinit(); RETURN XslData__sv_instance END XslData__sget_instance;
PROCEDURE XslData__sset_instance*(v: Object): Object; BEGIN XslData__clinit(); XslData__sv_instance := v; RETURN v END XslData__sset_instance;
PROCEDURE XslData__clinit*();
BEGIN
    IF XslData__sinit THEN RETURN END;
    XslData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    XslData__sv_instance := XslData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XslData__clinit;
PROCEDURE XslData__initFields*(this: XslData);
BEGIN
    this.f_NAME := jr_str("XSL_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROOT_IMPORT_URI := jr_str("ROOT_IMPORT_URI");
    IF jr_exc # NIL THEN RETURN END;
END XslData__initFields;
PROCEDURE XslData__s_getInstance_0__p*(): Object;
BEGIN
    XslData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN XslData__sget_instance();
    RETURN NIL;
END XslData__s_getInstance_0__p;
PROCEDURE XslData__init_0__p*(this: XslData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XslData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END XslData__init_0__p;
PROCEDURE XslData__new_0__p*(): Object;
  VAR this: XslData;
BEGIN
    XslData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XslData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XslData__new_0__p;

