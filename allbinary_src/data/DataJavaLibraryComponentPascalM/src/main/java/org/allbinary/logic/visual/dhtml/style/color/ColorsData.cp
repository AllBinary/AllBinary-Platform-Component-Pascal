(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.color*)

(*jclass ColorsData extends Object*)
TYPE
  ColorsData* = POINTER TO ColorsDataDesc;
  ColorsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  ColorsData__sinit: BOOLEAN;
  ColorsData__sv_instance*: Object;
PROCEDURE ColorsData__sget_instance*(): Object; BEGIN ColorsData__clinit(); RETURN ColorsData__sv_instance END ColorsData__sget_instance;
PROCEDURE ColorsData__sset_instance*(v: Object): Object; BEGIN ColorsData__clinit(); ColorsData__sv_instance := v; RETURN v END ColorsData__sset_instance;
PROCEDURE ColorsData__clinit*();
BEGIN
    IF ColorsData__sinit THEN RETURN END;
    ColorsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorsData__sv_instance := ColorsData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorsData__clinit;
PROCEDURE ColorsData__initFields*(this: ColorsData);
BEGIN
    this.f_NAME := jr_str("COLORS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END ColorsData__initFields;
PROCEDURE ColorsData__s_getInstance_0__p*(): Object;
BEGIN
    ColorsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorsData__sget_instance();
    RETURN NIL;
END ColorsData__s_getInstance_0__p;
PROCEDURE ColorsData__init_0__p*(this: ColorsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorsData__init_0__p;
PROCEDURE ColorsData__new_0__p*(): Object;
  VAR this: ColorsData;
BEGIN
    ColorsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorsData__new_0__p;

