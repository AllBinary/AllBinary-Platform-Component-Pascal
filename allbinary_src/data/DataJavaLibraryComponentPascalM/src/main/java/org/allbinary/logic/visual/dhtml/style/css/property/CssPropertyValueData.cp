(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property*)

(*jclass CssPropertyValueData extends Object*)
TYPE
  CssPropertyValueData* = POINTER TO CssPropertyValueDataDesc;
  CssPropertyValueDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  CssPropertyValueData__sinit: BOOLEAN;
  CssPropertyValueData__sv_instance*: Object;
PROCEDURE CssPropertyValueData__sget_instance*(): Object; BEGIN CssPropertyValueData__clinit(); RETURN CssPropertyValueData__sv_instance END CssPropertyValueData__sget_instance;
PROCEDURE CssPropertyValueData__sset_instance*(v: Object): Object; BEGIN CssPropertyValueData__clinit(); CssPropertyValueData__sv_instance := v; RETURN v END CssPropertyValueData__sset_instance;
PROCEDURE CssPropertyValueData__clinit*();
BEGIN
    IF CssPropertyValueData__sinit THEN RETURN END;
    CssPropertyValueData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyValueData__sv_instance := CssPropertyValueData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValueData__clinit;
PROCEDURE CssPropertyValueData__initFields*(this: CssPropertyValueData);
BEGIN
    this.f_NAME := jr_str("CSS_PROPERTY_VALUE");
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValueData__initFields;
PROCEDURE CssPropertyValueData__s_getInstance_0__p*(): Object;
BEGIN
    CssPropertyValueData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CssPropertyValueData__sget_instance();
    RETURN NIL;
END CssPropertyValueData__s_getInstance_0__p;
PROCEDURE CssPropertyValueData__init_0__p*(this: CssPropertyValueData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyValueData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValueData__init_0__p;
PROCEDURE CssPropertyValueData__new_0__p*(): Object;
  VAR this: CssPropertyValueData;
BEGIN
    CssPropertyValueData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyValueData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyValueData__new_0__p;

