(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass InputTypeData extends Object*)
TYPE
  InputTypeData* = POINTER TO InputTypeDataDesc;
  InputTypeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  InputTypeData__sinit: BOOLEAN;
  InputTypeData__sv_instance*: Object;
PROCEDURE InputTypeData__sget_instance*(): Object; BEGIN InputTypeData__clinit(); RETURN InputTypeData__sv_instance END InputTypeData__sget_instance;
PROCEDURE InputTypeData__sset_instance*(v: Object): Object; BEGIN InputTypeData__clinit(); InputTypeData__sv_instance := v; RETURN v END InputTypeData__sset_instance;
PROCEDURE InputTypeData__clinit*();
BEGIN
    IF InputTypeData__sinit THEN RETURN END;
    InputTypeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputTypeData__sv_instance := InputTypeData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputTypeData__clinit;
PROCEDURE InputTypeData__initFields*(this: InputTypeData);
BEGIN
    this.f_NAME := jr_str("INPUT_TYPE_NAME");
    IF jr_exc # NIL THEN RETURN END;
END InputTypeData__initFields;
PROCEDURE InputTypeData__s_getInstance_0__p*(): Object;
BEGIN
    InputTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputTypeData__sget_instance();
    RETURN NIL;
END InputTypeData__s_getInstance_0__p;
PROCEDURE InputTypeData__init_0__p*(this: InputTypeData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputTypeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputTypeData__init_0__p;
PROCEDURE InputTypeData__new_0__p*(): Object;
  VAR this: InputTypeData;
BEGIN
    InputTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputTypeData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputTypeData__new_0__p;

