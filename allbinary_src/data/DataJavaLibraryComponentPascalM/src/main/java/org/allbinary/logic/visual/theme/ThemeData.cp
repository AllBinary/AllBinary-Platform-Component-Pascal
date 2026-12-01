(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.theme*)

(*jclass ThemeData extends Object*)
TYPE
  ThemeData* = POINTER TO ThemeDataDesc;
  ThemeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_PATH*: Object;
    f_PREVIEW_IMAGE_NAME*: Object;
    f_PREVIEW_IMAGE_PATH*: Object;
  END;
VAR
  ThemeData__sinit: BOOLEAN;
  ThemeData__sv_instance*: Object;
PROCEDURE ThemeData__sget_instance*(): Object; BEGIN ThemeData__clinit(); RETURN ThemeData__sv_instance END ThemeData__sget_instance;
PROCEDURE ThemeData__sset_instance*(v: Object): Object; BEGIN ThemeData__clinit(); ThemeData__sv_instance := v; RETURN v END ThemeData__sset_instance;
PROCEDURE ThemeData__clinit*();
BEGIN
    IF ThemeData__sinit THEN RETURN END;
    ThemeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThemeData__sv_instance := ThemeData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThemeData__clinit;
PROCEDURE ThemeData__initFields*(this: ThemeData);
BEGIN
    this.f_NAME := jr_str("THEME_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PATH := jr_str("THEME_PATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PREVIEW_IMAGE_NAME := jr_str("THEME_PREVIEW_IMAGE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PREVIEW_IMAGE_PATH := jr_str("THEME_PREVIEW_IMAGE_PATH");
    IF jr_exc # NIL THEN RETURN END;
END ThemeData__initFields;
PROCEDURE ThemeData__s_getInstance_0__p*(): Object;
BEGIN
    ThemeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThemeData__sget_instance();
    RETURN NIL;
END ThemeData__s_getInstance_0__p;
PROCEDURE ThemeData__init_0__p*(this: ThemeData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThemeData__init_0__p;
PROCEDURE ThemeData__new_0__p*(): Object;
  VAR this: ThemeData;
BEGIN
    ThemeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemeData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemeData__new_0__p;

