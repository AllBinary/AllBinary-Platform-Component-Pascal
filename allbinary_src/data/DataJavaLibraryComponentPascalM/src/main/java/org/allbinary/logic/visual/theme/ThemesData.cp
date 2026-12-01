(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.theme*)

(*jclass ThemesData extends Object*)
TYPE
  ThemesData* = POINTER TO ThemesDataDesc;
  ThemesDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  ThemesData__sinit: BOOLEAN;
  ThemesData__sv_instance*: Object;
PROCEDURE ThemesData__sget_instance*(): Object; BEGIN ThemesData__clinit(); RETURN ThemesData__sv_instance END ThemesData__sget_instance;
PROCEDURE ThemesData__sset_instance*(v: Object): Object; BEGIN ThemesData__clinit(); ThemesData__sv_instance := v; RETURN v END ThemesData__sset_instance;
PROCEDURE ThemesData__clinit*();
BEGIN
    IF ThemesData__sinit THEN RETURN END;
    ThemesData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThemesData__sv_instance := ThemesData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThemesData__clinit;
PROCEDURE ThemesData__initFields*(this: ThemesData);
BEGIN
    this.f_NAME := jr_str("THEMES_NAME");
    IF jr_exc # NIL THEN RETURN END;
END ThemesData__initFields;
PROCEDURE ThemesData__s_getInstance_0__p*(): Object;
BEGIN
    ThemesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThemesData__sget_instance();
    RETURN NIL;
END ThemesData__s_getInstance_0__p;
PROCEDURE ThemesData__init_0__p*(this: ThemesData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemesData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThemesData__init_0__p;
PROCEDURE ThemesData__new_0__p*(): Object;
  VAR this: ThemesData;
BEGIN
    ThemesData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemesData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemesData__new_0__p;

