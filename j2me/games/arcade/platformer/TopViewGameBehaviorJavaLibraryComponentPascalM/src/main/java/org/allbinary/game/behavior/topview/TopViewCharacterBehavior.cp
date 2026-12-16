(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass TopViewCharacterBehavior extends Object*)
TYPE
  TopViewCharacterBehavior* = POINTER TO TopViewCharacterBehaviorDesc;
  TopViewCharacterBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TopViewCharacterBehavior__sinit: BOOLEAN;
PROCEDURE TopViewCharacterBehavior__clinit*();
BEGIN
    IF TopViewCharacterBehavior__sinit THEN RETURN END;
    TopViewCharacterBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopViewCharacterBehavior__clinit;
PROCEDURE TopViewCharacterBehavior__initFields*(this: TopViewCharacterBehavior);
BEGIN
END TopViewCharacterBehavior__initFields;
PROCEDURE TopViewCharacterBehavior__init_0__p*(this: TopViewCharacterBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TopViewCharacterBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TopViewCharacterBehavior__init_0__p;
PROCEDURE TopViewCharacterBehavior__new_0__p*(): Object;
  VAR this: TopViewCharacterBehavior;
BEGIN
    TopViewCharacterBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopViewCharacterBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopViewCharacterBehavior__new_0__p;
PROCEDURE (VAR this: TopViewCharacterBehaviorDesc) m_terrainEvent_6__pOOIIAOO_rV*(l_layer: Object; l_direction: Object; l_x: INTEGER; l_y: INTEGER; l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
END m_terrainEvent_6__pOOIIAOO_rV;
PROCEDURE (VAR this: TopViewCharacterBehaviorDesc) m_terrainMove_4__pOAOII_rV*(l_layer: Object; l_geographicMapInterfaceArray: JObjArray; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_terrainMove_4__pOAOII_rV;
PROCEDURE (VAR this: TopViewCharacterBehaviorDesc) m_hasSolidBlock_2__pAOAO_rZ*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_basicTopViewGeographicMapCellTypeFactory: Object;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_basicTopViewGeographicMapCellTypeFactory := jcast_BasicTopViewGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(l_geographicMapInterfaceArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isType_1__hO__cBasicTopViewGeographicMapCellType(jgetf_BLOCK_CELL_TYPE__cBasicTopViewGeographicMapCellTypeFactory(l_basicTopViewGeographicMapCellTypeFactory), l_geographicMapCellTypeArray.a[l_index]) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_hasSolidBlock_2__pAOAO_rZ;

