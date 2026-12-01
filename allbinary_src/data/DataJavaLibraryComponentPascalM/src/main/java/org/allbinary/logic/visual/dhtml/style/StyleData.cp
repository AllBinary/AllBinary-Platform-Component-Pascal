(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style*)

(*jclass StyleData extends Object*)
TYPE
  StyleData* = POINTER TO StyleDataDesc;
  StyleDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_NAMEMAXLEN*: INTEGER;
  END;
VAR
  StyleData__sinit: BOOLEAN;
  StyleData__sv_instance*: Object;
PROCEDURE StyleData__sget_instance*(): Object; BEGIN StyleData__clinit(); RETURN StyleData__sv_instance END StyleData__sget_instance;
PROCEDURE StyleData__sset_instance*(v: Object): Object; BEGIN StyleData__clinit(); StyleData__sv_instance := v; RETURN v END StyleData__sset_instance;
PROCEDURE StyleData__clinit*();
BEGIN
    IF StyleData__sinit THEN RETURN END;
    StyleData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StyleData__sv_instance := StyleData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StyleData__clinit;
PROCEDURE StyleData__initFields*(this: StyleData);
BEGIN
    this.f_NAME := jr_str("STYLE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAMEMAXLEN := 255;
END StyleData__initFields;
PROCEDURE StyleData__s_getInstance_0__p*(): Object;
BEGIN
    StyleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StyleData__sget_instance();
    RETURN NIL;
END StyleData__s_getInstance_0__p;
PROCEDURE StyleData__init_0__p*(this: StyleData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StyleData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StyleData__init_0__p;
PROCEDURE StyleData__new_0__p*(): Object;
  VAR this: StyleData;
BEGIN
    StyleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StyleData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StyleData__new_0__p;

