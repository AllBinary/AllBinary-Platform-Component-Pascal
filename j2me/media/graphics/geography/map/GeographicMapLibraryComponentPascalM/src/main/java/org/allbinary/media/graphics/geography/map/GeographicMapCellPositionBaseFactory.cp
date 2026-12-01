(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellPositionBaseFactory extends Object*)
TYPE
  GeographicMapCellPositionBaseFactory* = POINTER TO GeographicMapCellPositionBaseFactoryDesc;
  GeographicMapCellPositionBaseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GeographicMapCellPositionBaseFactory__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPositionBaseFactory__clinit*();
BEGIN
    IF GeographicMapCellPositionBaseFactory__sinit THEN RETURN END;
    GeographicMapCellPositionBaseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionBaseFactory__clinit;
PROCEDURE GeographicMapCellPositionBaseFactory__initFields*(this: GeographicMapCellPositionBaseFactory);
BEGIN
END GeographicMapCellPositionBaseFactory__initFields;
PROCEDURE GeographicMapCellPositionBaseFactory__init_0__p*(this: GeographicMapCellPositionBaseFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionBaseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionBaseFactory__init_0__p;
PROCEDURE GeographicMapCellPositionBaseFactory__new_0__p*(): Object;
  VAR this: GeographicMapCellPositionBaseFactory;
BEGIN
    GeographicMapCellPositionBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionBaseFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionBaseFactory__new_0__p;
PROCEDURE (VAR this: GeographicMapCellPositionBaseFactoryDesc) m_getInstance_1__pO_rO*(l_geographicMapInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BasicGeographicMapCellPositionFactory__new_1__hO(l_geographicMapInterface);
    RETURN NIL;
END m_getInstance_1__pO_rO;

