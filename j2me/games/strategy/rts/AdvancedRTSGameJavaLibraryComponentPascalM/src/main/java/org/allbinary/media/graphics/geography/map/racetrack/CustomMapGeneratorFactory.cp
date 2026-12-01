(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass CustomMapGeneratorFactory extends CustomMapGeneratorBaseFactory*)
TYPE
  CustomMapGeneratorFactory* = POINTER TO CustomMapGeneratorFactoryDesc;
  CustomMapGeneratorFactoryDesc* = EXTENSIBLE RECORD (CustomMapGeneratorBaseFactoryDesc)
  END;
VAR
  CustomMapGeneratorFactory__sinit: BOOLEAN;
PROCEDURE CustomMapGeneratorFactory__clinit*();
BEGIN
    IF CustomMapGeneratorFactory__sinit THEN RETURN END;
    CustomMapGeneratorFactory__sinit := TRUE;
    CustomMapGeneratorBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGeneratorFactory__clinit;
PROCEDURE CustomMapGeneratorFactory__initFields*(this: CustomMapGeneratorFactory);
BEGIN
END CustomMapGeneratorFactory__initFields;
PROCEDURE CustomMapGeneratorFactory__init_0__p*(this: CustomMapGeneratorFactory);
BEGIN
    CustomMapGeneratorBaseFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomMapGeneratorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGeneratorFactory__init_0__p;
PROCEDURE CustomMapGeneratorFactory__new_0__p*(): Object;
  VAR this: CustomMapGeneratorFactory;
BEGIN
    CustomMapGeneratorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomMapGeneratorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomMapGeneratorFactory__new_0__p;
PROCEDURE (VAR this: CustomMapGeneratorFactoryDesc) m_create_1__pO_rO*(l_raceTrackGeographicMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN CustomMapGenerator__new_1__hO(l_raceTrackGeographicMap);
    RETURN NIL;
END m_create_1__pO_rO;

