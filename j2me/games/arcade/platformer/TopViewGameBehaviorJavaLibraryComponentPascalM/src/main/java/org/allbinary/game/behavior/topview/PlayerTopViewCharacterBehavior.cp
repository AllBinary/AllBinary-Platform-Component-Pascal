(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass PlayerTopViewCharacterBehavior extends TopViewCharacterBehavior*)
TYPE
  PlayerTopViewCharacterBehavior* = POINTER TO PlayerTopViewCharacterBehaviorDesc;
  PlayerTopViewCharacterBehaviorDesc* = EXTENSIBLE RECORD (TopViewCharacterBehaviorDesc)
    f_logUtil*: Object;
  END;
VAR
  PlayerTopViewCharacterBehavior__sinit: BOOLEAN;
PROCEDURE PlayerTopViewCharacterBehavior__clinit*();
BEGIN
    IF PlayerTopViewCharacterBehavior__sinit THEN RETURN END;
    PlayerTopViewCharacterBehavior__sinit := TRUE;
    TopViewCharacterBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerTopViewCharacterBehavior__clinit;
PROCEDURE PlayerTopViewCharacterBehavior__initFields*(this: PlayerTopViewCharacterBehavior);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerTopViewCharacterBehavior__initFields;
PROCEDURE PlayerTopViewCharacterBehavior__init_0__p*(this: PlayerTopViewCharacterBehavior);
BEGIN
    TopViewCharacterBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerTopViewCharacterBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlayerTopViewCharacterBehavior__init_0__p;
PROCEDURE PlayerTopViewCharacterBehavior__new_0__p*(): Object;
  VAR this: PlayerTopViewCharacterBehavior;
BEGIN
    PlayerTopViewCharacterBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerTopViewCharacterBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerTopViewCharacterBehavior__new_0__p;
PROCEDURE (VAR this: PlayerTopViewCharacterBehaviorDesc) m_terrainEvent_6__pOOIIAOO_rV*(l_layer: Object; l_direction: Object; l_x: INTEGER; l_y: INTEGER; l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        jm_fireEvent_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), jm_getNextInstance_1__hO__cTrackingEventCircularStaticPool(TrackingEventCircularStaticPool__s_getInstance_0__h(), l_layer));
        IF jr_exc # NIL THEN RETURN END;
END m_terrainEvent_6__pOOIIAOO_rV;
PROCEDURE (VAR this: PlayerTopViewCharacterBehaviorDesc) m_terrainMove_4__pOAOII_rV*(l_layer: Object; l_geographicMapInterfaceArray: JObjArray; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_basicGeographicMapUtil: Object;
BEGIN
        l_basicGeographicMapUtil := BasicGeographicMapUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_3__hAOII__cBasicGeographicMapUtil(l_basicGeographicMapUtil, l_geographicMapInterfaceArray, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_terrainMove_4__pOAOII_rV;
PROCEDURE (VAR this: PlayerTopViewCharacterBehaviorDesc) m_moveIfOnScreen_3__pOII_rV*(l_layer: Object; l_ax: INTEGER; l_ay: INTEGER), EXTENSIBLE;
BEGIN
END m_moveIfOnScreen_3__pOII_rV;
PROCEDURE (VAR this: PlayerTopViewCharacterBehaviorDesc) m_isTiledLayerMoveable_3__pOII_rZ*(l_terrainTiledLayer: Object; l_x: INTEGER; l_y: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (((((jm_getXP_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) + jm_getLastWidth_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h())) < jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer)) OR (l_x < 0))) & (((jm_getXP_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) > 0) OR (l_x > 0))));
    RETURN FALSE;
END m_isTiledLayerMoveable_3__pOII_rZ;

