(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.bodies*)

(*jclass BodyData extends Object*)
TYPE
  BodyData* = POINTER TO BodyDataDesc;
  BodyDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_VIEWNAMEKEY*: Object;
    f_MIN*: INTEGER;
  END;
VAR
  BodyData__sinit: BOOLEAN;
  BodyData__sv_instance*: Object;
PROCEDURE BodyData__sget_instance*(): Object; BEGIN BodyData__clinit(); RETURN BodyData__sv_instance END BodyData__sget_instance;
PROCEDURE BodyData__sset_instance*(v: Object): Object; BEGIN BodyData__clinit(); BodyData__sv_instance := v; RETURN v END BodyData__sset_instance;
PROCEDURE BodyData__clinit*();
BEGIN
    IF BodyData__sinit THEN RETURN END;
    BodyData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BodyData__sv_instance := BodyData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BodyData__clinit;
PROCEDURE BodyData__initFields*(this: BodyData);
BEGIN
    this.f_NAME := jr_str("BODY_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWNAMEKEY := jr_str("Body");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIN := 0;
END BodyData__initFields;
PROCEDURE BodyData__init_0__p*(this: BodyData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BodyData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BodyData__init_0__p;
PROCEDURE BodyData__new_0__p*(): Object;
  VAR this: BodyData;
BEGIN
    BodyData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BodyData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BodyData__new_0__p;
PROCEDURE BodyData__s_getInstance_0__p*(): Object;
BEGIN
    BodyData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BodyData__sget_instance();
    RETURN NIL;
END BodyData__s_getInstance_0__p;

