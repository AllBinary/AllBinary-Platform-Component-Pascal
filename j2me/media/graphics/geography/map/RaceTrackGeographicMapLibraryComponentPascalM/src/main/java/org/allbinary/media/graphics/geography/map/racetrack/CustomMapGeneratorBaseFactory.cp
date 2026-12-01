(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass CustomMapGeneratorBaseFactory extends Object*)
TYPE
  CustomMapGeneratorBaseFactory* = POINTER TO CustomMapGeneratorBaseFactoryDesc;
  CustomMapGeneratorBaseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomMapGeneratorBaseFactory__sinit: BOOLEAN;
  CustomMapGeneratorBaseFactory__sv_instance*: Object;
PROCEDURE CustomMapGeneratorBaseFactory__sget_instance*(): Object; BEGIN CustomMapGeneratorBaseFactory__clinit(); RETURN CustomMapGeneratorBaseFactory__sv_instance END CustomMapGeneratorBaseFactory__sget_instance;
PROCEDURE CustomMapGeneratorBaseFactory__sset_instance*(v: Object): Object; BEGIN CustomMapGeneratorBaseFactory__clinit(); CustomMapGeneratorBaseFactory__sv_instance := v; RETURN v END CustomMapGeneratorBaseFactory__sset_instance;
PROCEDURE CustomMapGeneratorBaseFactory__clinit*();
BEGIN
    IF CustomMapGeneratorBaseFactory__sinit THEN RETURN END;
    CustomMapGeneratorBaseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomMapGeneratorBaseFactory__sv_instance := CustomMapGeneratorBaseFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGeneratorBaseFactory__clinit;
PROCEDURE CustomMapGeneratorBaseFactory__initFields*(this: CustomMapGeneratorBaseFactory);
BEGIN
END CustomMapGeneratorBaseFactory__initFields;
PROCEDURE CustomMapGeneratorBaseFactory__s_getInstance_0__p*(): Object;
BEGIN
    CustomMapGeneratorBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomMapGeneratorBaseFactory__sget_instance();
    RETURN NIL;
END CustomMapGeneratorBaseFactory__s_getInstance_0__p;
PROCEDURE CustomMapGeneratorBaseFactory__init_0__p*(this: CustomMapGeneratorBaseFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomMapGeneratorBaseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGeneratorBaseFactory__init_0__p;
PROCEDURE CustomMapGeneratorBaseFactory__new_0__p*(): Object;
  VAR this: CustomMapGeneratorBaseFactory;
BEGIN
    CustomMapGeneratorBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomMapGeneratorBaseFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomMapGeneratorBaseFactory__new_0__p;
PROCEDURE (VAR this: CustomMapGeneratorBaseFactoryDesc) m_create_1__pO_rO*(l_raceTrackGeographicMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN CustomMapGeneratorBase__new_0__h();
    RETURN NIL;
END m_create_1__pO_rO;

