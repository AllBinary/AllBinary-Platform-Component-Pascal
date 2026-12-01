(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property*)

(*jclass CssPropertyData extends Object*)
TYPE
  CssPropertyData* = POINTER TO CssPropertyDataDesc;
  CssPropertyDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_VALUES*: Object;
  END;
VAR
  CssPropertyData__sinit: BOOLEAN;
  CssPropertyData__sv_instance*: Object;
PROCEDURE CssPropertyData__sget_instance*(): Object; BEGIN CssPropertyData__clinit(); RETURN CssPropertyData__sv_instance END CssPropertyData__sget_instance;
PROCEDURE CssPropertyData__sset_instance*(v: Object): Object; BEGIN CssPropertyData__clinit(); CssPropertyData__sv_instance := v; RETURN v END CssPropertyData__sset_instance;
PROCEDURE CssPropertyData__clinit*();
BEGIN
    IF CssPropertyData__sinit THEN RETURN END;
    CssPropertyData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyData__sv_instance := CssPropertyData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyData__clinit;
PROCEDURE CssPropertyData__initFields*(this: CssPropertyData);
BEGIN
    this.f_NAME := jr_str("CSS_PROPERTY_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VALUES := jr_str("CSS_PROPERTY_VALUES");
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyData__initFields;
PROCEDURE CssPropertyData__s_getInstance_0__p*(): Object;
BEGIN
    CssPropertyData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CssPropertyData__sget_instance();
    RETURN NIL;
END CssPropertyData__s_getInstance_0__p;
PROCEDURE CssPropertyData__init_0__p*(this: CssPropertyData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyData__init_0__p;
PROCEDURE CssPropertyData__new_0__p*(): Object;
  VAR this: CssPropertyData;
BEGIN
    CssPropertyData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyData__new_0__p;

