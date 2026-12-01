(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css*)

(*jclass CssElementData extends Object*)
TYPE
  CssElementData* = POINTER TO CssElementDataDesc;
  CssElementDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  CssElementData__sinit: BOOLEAN;
  CssElementData__sv_instance*: Object;
PROCEDURE CssElementData__sget_instance*(): Object; BEGIN CssElementData__clinit(); RETURN CssElementData__sv_instance END CssElementData__sget_instance;
PROCEDURE CssElementData__sset_instance*(v: Object): Object; BEGIN CssElementData__clinit(); CssElementData__sv_instance := v; RETURN v END CssElementData__sset_instance;
PROCEDURE CssElementData__clinit*();
BEGIN
    IF CssElementData__sinit THEN RETURN END;
    CssElementData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CssElementData__sv_instance := CssElementData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssElementData__clinit;
PROCEDURE CssElementData__initFields*(this: CssElementData);
BEGIN
    this.f_NAME := jr_str("CSS_ELEMENT_NAME");
    IF jr_exc # NIL THEN RETURN END;
END CssElementData__initFields;
PROCEDURE CssElementData__s_getInstance_0__p*(): Object;
BEGIN
    CssElementData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CssElementData__sget_instance();
    RETURN NIL;
END CssElementData__s_getInstance_0__p;
PROCEDURE CssElementData__init_0__p*(this: CssElementData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssElementData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CssElementData__init_0__p;
PROCEDURE CssElementData__new_0__p*(): Object;
  VAR this: CssElementData;
BEGIN
    CssElementData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementData__new_0__p;

