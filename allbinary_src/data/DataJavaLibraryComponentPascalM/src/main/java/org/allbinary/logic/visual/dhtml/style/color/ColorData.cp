(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.color*)

(*jclass ColorData extends Object*)
TYPE
  ColorData* = POINTER TO ColorDataDesc;
  ColorDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  ColorData__sinit: BOOLEAN;
  ColorData__sv_instance*: Object;
PROCEDURE ColorData__sget_instance*(): Object; BEGIN ColorData__clinit(); RETURN ColorData__sv_instance END ColorData__sget_instance;
PROCEDURE ColorData__sset_instance*(v: Object): Object; BEGIN ColorData__clinit(); ColorData__sv_instance := v; RETURN v END ColorData__sset_instance;
PROCEDURE ColorData__clinit*();
BEGIN
    IF ColorData__sinit THEN RETURN END;
    ColorData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorData__sv_instance := ColorData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorData__clinit;
PROCEDURE ColorData__initFields*(this: ColorData);
BEGIN
    this.f_NAME := jr_str("COLOR_NAME");
    IF jr_exc # NIL THEN RETURN END;
END ColorData__initFields;
PROCEDURE ColorData__s_getInstance_0__p*(): Object;
BEGIN
    ColorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorData__sget_instance();
    RETURN NIL;
END ColorData__s_getInstance_0__p;
PROCEDURE ColorData__init_0__p*(this: ColorData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorData__init_0__p;
PROCEDURE ColorData__new_0__p*(): Object;
  VAR this: ColorData;
BEGIN
    ColorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorData__new_0__p;

