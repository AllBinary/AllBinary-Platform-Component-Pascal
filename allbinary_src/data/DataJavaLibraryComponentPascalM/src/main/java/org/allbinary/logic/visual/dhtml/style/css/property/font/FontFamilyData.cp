(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property.font*)

(*jclass FontFamilyData extends Object*)
TYPE
  FontFamilyData* = POINTER TO FontFamilyDataDesc;
  FontFamilyDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_VALUE*: Object;
  END;
VAR
  FontFamilyData__sinit: BOOLEAN;
  FontFamilyData__sv_instance*: Object;
PROCEDURE FontFamilyData__sget_instance*(): Object; BEGIN FontFamilyData__clinit(); RETURN FontFamilyData__sv_instance END FontFamilyData__sget_instance;
PROCEDURE FontFamilyData__sset_instance*(v: Object): Object; BEGIN FontFamilyData__clinit(); FontFamilyData__sv_instance := v; RETURN v END FontFamilyData__sset_instance;
PROCEDURE FontFamilyData__clinit*();
BEGIN
    IF FontFamilyData__sinit THEN RETURN END;
    FontFamilyData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FontFamilyData__sv_instance := FontFamilyData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FontFamilyData__clinit;
PROCEDURE FontFamilyData__initFields*(this: FontFamilyData);
BEGIN
    this.f_NAME := jr_str("FONT_FAMILY_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VALUE := jr_str("font-family");
    IF jr_exc # NIL THEN RETURN END;
END FontFamilyData__initFields;
PROCEDURE FontFamilyData__s_getInstance_0__p*(): Object;
BEGIN
    FontFamilyData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FontFamilyData__sget_instance();
    RETURN NIL;
END FontFamilyData__s_getInstance_0__p;
PROCEDURE FontFamilyData__init_0__p*(this: FontFamilyData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FontFamilyData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FontFamilyData__init_0__p;
PROCEDURE FontFamilyData__new_0__p*(): Object;
  VAR this: FontFamilyData;
BEGIN
    FontFamilyData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FontFamilyData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FontFamilyData__new_0__p;

