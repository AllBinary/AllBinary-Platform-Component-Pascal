(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass InputOutputTypeData extends Object*)
TYPE
  InputOutputTypeData* = POINTER TO InputOutputTypeDataDesc;
  InputOutputTypeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_FILE*: Object;
    f_RESPONSE*: Object;
    f_DB*: Object;
    f_JSP*: Object;
    f_JSP_FRAGMENT*: Object;
    f_PHP*: Object;
    f_ASP*: Object;
    f_PL*: Object;
    f_DEFAULT*: Object;
    f_DEFAULT_FRAGMENT*: Object;
  END;
VAR
  InputOutputTypeData__sinit: BOOLEAN;
  InputOutputTypeData__sv_instance*: Object;
PROCEDURE InputOutputTypeData__sget_instance*(): Object; BEGIN InputOutputTypeData__clinit(); RETURN InputOutputTypeData__sv_instance END InputOutputTypeData__sget_instance;
PROCEDURE InputOutputTypeData__sset_instance*(v: Object): Object; BEGIN InputOutputTypeData__clinit(); InputOutputTypeData__sv_instance := v; RETURN v END InputOutputTypeData__sset_instance;
PROCEDURE InputOutputTypeData__clinit*();
BEGIN
    IF InputOutputTypeData__sinit THEN RETURN END;
    InputOutputTypeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputOutputTypeData__sv_instance := InputOutputTypeData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputOutputTypeData__clinit;
PROCEDURE InputOutputTypeData__initFields*(this: InputOutputTypeData);
BEGIN
    this.f_NAME := jr_str("INPUT_OUTPUT_TYPE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FILE := jr_str("INPUT_OUTPUT_TYPE_FILE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESPONSE := jr_str("INPUT_OUTPUT_TYPE_RESPONSE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DB := jr_str("INPUT_OUTPUT_TYPE_DB");
    IF jr_exc # NIL THEN RETURN END;
    this.f_JSP := jr_str("jsp");
    IF jr_exc # NIL THEN RETURN END;
    this.f_JSP_FRAGMENT := jr_str("jspf");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PHP := jr_str("php");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ASP := jr_str("asp");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PL := jr_str("pl");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEFAULT := this.f_JSP;
    this.f_DEFAULT_FRAGMENT := this.f_JSP_FRAGMENT;
END InputOutputTypeData__initFields;
PROCEDURE InputOutputTypeData__s_getInstance_0__p*(): Object;
BEGIN
    InputOutputTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputOutputTypeData__sget_instance();
    RETURN NIL;
END InputOutputTypeData__s_getInstance_0__p;
PROCEDURE InputOutputTypeData__init_0__p*(this: InputOutputTypeData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputOutputTypeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputOutputTypeData__init_0__p;
PROCEDURE InputOutputTypeData__new_0__p*(): Object;
  VAR this: InputOutputTypeData;
BEGIN
    InputOutputTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputOutputTypeData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputOutputTypeData__new_0__p;

