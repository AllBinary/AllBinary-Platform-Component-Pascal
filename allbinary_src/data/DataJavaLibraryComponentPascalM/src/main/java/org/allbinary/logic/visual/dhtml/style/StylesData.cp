(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style*)

(*jclass StylesData extends Object*)
TYPE
  StylesData* = POINTER TO StylesDataDesc;
  StylesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  StylesData__sinit: BOOLEAN;
  StylesData__sv_instance*: Object;
PROCEDURE StylesData__sget_instance*(): Object; BEGIN StylesData__clinit(); RETURN StylesData__sv_instance END StylesData__sget_instance;
PROCEDURE StylesData__sset_instance*(v: Object): Object; BEGIN StylesData__clinit(); StylesData__sv_instance := v; RETURN v END StylesData__sset_instance;
PROCEDURE StylesData__clinit*();
BEGIN
    IF StylesData__sinit THEN RETURN END;
    StylesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StylesData__sv_instance := StylesData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StylesData__clinit;
PROCEDURE StylesData__initFields*(this: StylesData);
BEGIN
    this.f_NAME := jr_str("STYLES_NAME");
    IF jr_exc # NIL THEN RETURN END;
END StylesData__initFields;
PROCEDURE StylesData__s_getInstance_0__p*(): Object;
BEGIN
    StylesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StylesData__sget_instance();
    RETURN NIL;
END StylesData__s_getInstance_0__p;
PROCEDURE StylesData__init_0__p*(this: StylesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StylesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StylesData__init_0__p;
PROCEDURE StylesData__new_0__p*(): Object;
  VAR this: StylesData;
BEGIN
    StylesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StylesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StylesData__new_0__p;

