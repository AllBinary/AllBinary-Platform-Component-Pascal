(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property.color.background*)

(*jclass BackgroundColorData extends Object*)
TYPE
  BackgroundColorData* = POINTER TO BackgroundColorDataDesc;
  BackgroundColorDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_VALUE*: Object;
  END;
VAR
  BackgroundColorData__sinit: BOOLEAN;
  BackgroundColorData__sv_instance*: Object;
PROCEDURE BackgroundColorData__sget_instance*(): Object; BEGIN BackgroundColorData__clinit(); RETURN BackgroundColorData__sv_instance END BackgroundColorData__sget_instance;
PROCEDURE BackgroundColorData__sset_instance*(v: Object): Object; BEGIN BackgroundColorData__clinit(); BackgroundColorData__sv_instance := v; RETURN v END BackgroundColorData__sset_instance;
PROCEDURE BackgroundColorData__clinit*();
BEGIN
    IF BackgroundColorData__sinit THEN RETURN END;
    BackgroundColorData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BackgroundColorData__sv_instance := BackgroundColorData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BackgroundColorData__clinit;
PROCEDURE BackgroundColorData__initFields*(this: BackgroundColorData);
BEGIN
    this.f_VALUE := jr_str("background-color");
    IF jr_exc # NIL THEN RETURN END;
END BackgroundColorData__initFields;
PROCEDURE BackgroundColorData__s_getInstance_0__p*(): Object;
BEGIN
    BackgroundColorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BackgroundColorData__sget_instance();
    RETURN NIL;
END BackgroundColorData__s_getInstance_0__p;
PROCEDURE BackgroundColorData__init_0__p*(this: BackgroundColorData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BackgroundColorData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BackgroundColorData__init_0__p;
PROCEDURE BackgroundColorData__new_0__p*(): Object;
  VAR this: BackgroundColorData;
BEGIN
    BackgroundColorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BackgroundColorData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BackgroundColorData__new_0__p;

