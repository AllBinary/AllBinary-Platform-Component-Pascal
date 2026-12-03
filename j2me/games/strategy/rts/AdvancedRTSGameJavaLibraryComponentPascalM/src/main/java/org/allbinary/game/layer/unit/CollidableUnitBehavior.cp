(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass CollidableUnitBehavior extends CollidableRTSBehavior*)
TYPE
  CollidableUnitBehavior* = POINTER TO CollidableUnitBehaviorDesc;
  CollidableUnitBehaviorDesc* = EXTENSIBLE RECORD (CollidableRTSBehaviorDesc)
    f_layerPartialCellPositionsUtil*: Object;
    f_simpleSteeringVisitor*: Object;
  END;
VAR
  CollidableUnitBehavior__sinit: BOOLEAN;
PROCEDURE CollidableUnitBehavior__clinit*();
BEGIN
    IF CollidableUnitBehavior__sinit THEN RETURN END;
    CollidableUnitBehavior__sinit := TRUE;
    CollidableRTSBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableUnitBehavior__clinit;
PROCEDURE CollidableUnitBehavior__initFields*(this: CollidableUnitBehavior);
BEGIN
    this.f_layerPartialCellPositionsUtil := LayerPartialCellPositionsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_simpleSteeringVisitor := SimpleSteeringVisitor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END CollidableUnitBehavior__initFields;
PROCEDURE CollidableUnitBehavior__init_1__pZ*(this: CollidableUnitBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableRTSBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableUnitBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableUnitBehavior__init_1__pZ;
PROCEDURE CollidableUnitBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableUnitBehavior;
BEGIN
    CollidableUnitBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableUnitBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableUnitBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableUnitBehaviorDesc) m_collideNone_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_rtsLayer: Object;
BEGIN
        CollidableUnitBehavior__u_chase_2__hOO(this.jself, l_ownerLayer, l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_rtsLayer := jcast_AdvancedRTSGameLayer(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getType_0__h__cAdvancedRTSGameLayer(l_rtsLayer) = UnitLayer__s_getStaticType_0__h()) THEN
            CollidableUnitBehavior__u_collideUnit_2__hOO(this.jself, l_ownerLayer, jcast_UnitLayer(l_rtsLayer));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_collideNone_2__pOO_rV;
PROCEDURE (VAR this: CollidableUnitBehaviorDesc) m_steer_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_ownerUnitLayer: Object;
    l_unitLayer: Object;
    l_angleInfo2: Object;
    l_angleInfo: Object;
    l_angle: INTEGER;
BEGIN
        l_ownerUnitLayer := jcast_UnitLayer(l_ownerLayer);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_unitLayer := jcast_UnitLayer(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angleInfo2 := jm_getAngleInfoP_0__h__cRotationAnimation(jm_getRotationAnimationInterface_0__h__cUnitLayer(l_unitLayer));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angleInfo := jm_getAngleInfoP_0__h__cRotationAnimation(jm_getRotationAnimationInterface_0__h__cUnitLayer(l_ownerUnitLayer));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_angle := (jm_getAngle_0__h__cAngleInfo(l_angleInfo) - jm_getAngle_0__h__cAngleInfo(l_angleInfo2));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_angle < 90) OR (l_angle > 270)) THEN
            RETURN TRUE;
        ELSIF ((l_angle >= 90) OR (l_angle <= 270)) THEN
            jm_add_1__hO__cBasicArrayList(jm_getGameKeyEventList_0__h__cUnitLayer(l_ownerUnitLayer), jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(GameKeyEventFactory__s_getInstance_0__h(), l_ownerUnitLayer, Canvas__sget_RIGHT()));
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        jr_throw(Exception__new_1__hT(jr_str("Error")));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_steer_2__pOO_rZ;
PROCEDURE (VAR this: CollidableUnitBehaviorDesc) m_chase_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_rtsLayer: Object;
    l_ownerUnitLayer: Object;
    l_list: Object;
BEGIN
        l_rtsLayer := jcast_AdvancedRTSGameLayer(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getType_0__h__cAdvancedRTSGameLayer(l_rtsLayer) = UnitLayer__s_getStaticType_0__h()) THEN
            IF (~jm_contains_1__hO__cBasicArrayList(jm_getList_0__h__cSimpleSteeringVisitor(this.f_simpleSteeringVisitor), l_collidableInterfaceCompositeInterface)) THEN
                jm_add_1__hO__cBasicArrayList(jm_getList_0__h__cSimpleSteeringVisitor(this.f_simpleSteeringVisitor), l_collidableInterfaceCompositeInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_ownerUnitLayer := jcast_UnitLayer(l_ownerLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getSteeringVisitorList_0__h__cUnitWaypointBehavior(jm_getUnitWaypointBehavior_0__h__cUnitLayer(l_ownerUnitLayer));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_contains_1__hO__cBasicArrayList(l_list, this.f_simpleSteeringVisitor)) THEN
                jm_add_1__hO__cBasicArrayList(l_list, this.f_simpleSteeringVisitor);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_chase_2__pOO_rV;
PROCEDURE (VAR this: CollidableUnitBehaviorDesc) m_collideUnit_2__pOO_rV*(l_ownerLayer: Object; l_unitLayer: Object), EXTENSIBLE;
  VAR
    l_ownerUnitLayer: Object;
    l_partialPositionList: Object;
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_basicGeographicMap: Object;
    l_dropCellPositionHistory: Object;
    l_tiledLayerUtil: Object;
    l_tiledLayer: Object;
    l_diff: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
BEGIN
        l_ownerUnitLayer := jcast_UnitLayer(l_ownerLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_partialPositionList := UnitLayer__s_getPartialpositionlist_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jgetf_allBinaryGameLayerManagerP__cUnitLayer(l_ownerUnitLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_basicGeographicMap := l_geographicMapInterface;
        l_dropCellPositionHistory := DropCellPositionHistory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayerUtil := TiledLayerUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_basicGeographicMap);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getXP_0__h__cCollidableCompositeLayer(l_ownerLayer) < jm_getXP_0__h__cUnitLayer(l_unitLayer)) & (jm_getX2_0__h__cCollidableCompositeLayer(l_ownerLayer) > jm_getXP_0__h__cUnitLayer(l_unitLayer))) THEN
            l_diff := (jm_getWidth_0__h__cCollidableCompositeLayer(l_ownerLayer) + 1);
            IF jr_exc # NIL THEN RETURN END;
            jm_getAllDXY_5__hOOIIO__cLayerPartialCellPositionsUtil(this.f_layerPartialCellPositionsUtil, l_basicGeographicMap, l_ownerLayer, (-l_diff), 0, l_partialPositionList);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(l_dropCellPositionHistory, l_partialPositionList)) THEN
                l_x := (jm_getXP_0__h__cUnitLayer(l_unitLayer) - l_diff);
                IF jr_exc # NIL THEN RETURN END;
                l_y := jm_getYP_0__h__cCollidableCompositeLayer(l_ownerLayer);
                IF jr_exc # NIL THEN RETURN END;
                l_x := jm_keepOnMapX_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_x, jm_getWidth_0__h__cCollidableCompositeLayer(l_ownerLayer));
                IF jr_exc # NIL THEN RETURN END;
                l_y := jm_keepOnMapY_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_y, jm_getHeight_0__h__cCollidableCompositeLayer(l_ownerLayer));
                IF jr_exc # NIL THEN RETURN END;
                jm_setPosition_3__hIII__cCollidableCompositeLayer(l_ownerLayer, l_x, l_y, jm_getZP_0__h__cCollidableCompositeLayer(l_ownerLayer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_getAllDXY_5__hOOIIO__cLayerPartialCellPositionsUtil(this.f_layerPartialCellPositionsUtil, l_basicGeographicMap, l_unitLayer, l_diff, 0, l_partialPositionList);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(l_dropCellPositionHistory, l_partialPositionList)) THEN
                l_x := (jm_getXP_0__h__cUnitLayer(l_unitLayer) + l_diff);
                IF jr_exc # NIL THEN RETURN END;
                l_y := jm_getYP_0__h__cUnitLayer(l_unitLayer);
                IF jr_exc # NIL THEN RETURN END;
                l_x := jm_keepOnMapX_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_x, jm_getWidth_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
                l_y := jm_keepOnMapY_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_y, jm_getHeight_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
                jm_setPosition_3__hIII__cUnitLayer(l_unitLayer, l_x, l_y, jm_getZP_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getYP_0__h__cCollidableCompositeLayer(l_ownerLayer) < jm_getYP_0__h__cUnitLayer(l_unitLayer)) & (jm_getY2_0__h__cCollidableCompositeLayer(l_ownerLayer) > jm_getYP_0__h__cUnitLayer(l_unitLayer))) THEN
            l_diff := (jm_getHeight_0__h__cCollidableCompositeLayer(l_ownerLayer) + 1);
            IF jr_exc # NIL THEN RETURN END;
            jm_getAllDXY_5__hOOIIO__cLayerPartialCellPositionsUtil(this.f_layerPartialCellPositionsUtil, l_basicGeographicMap, l_ownerLayer, 0, (-l_diff), l_partialPositionList);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(l_dropCellPositionHistory, l_partialPositionList)) THEN
                l_x := jm_getXP_0__h__cCollidableCompositeLayer(l_ownerLayer);
                IF jr_exc # NIL THEN RETURN END;
                l_y := (jm_getYP_0__h__cUnitLayer(l_unitLayer) - l_diff);
                IF jr_exc # NIL THEN RETURN END;
                l_x := jm_keepOnMapX_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_x, jm_getWidth_0__h__cCollidableCompositeLayer(l_ownerLayer));
                IF jr_exc # NIL THEN RETURN END;
                l_y := jm_keepOnMapY_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_y, jm_getHeight_0__h__cCollidableCompositeLayer(l_ownerLayer));
                IF jr_exc # NIL THEN RETURN END;
                jm_setPosition_3__hIII__cCollidableCompositeLayer(l_ownerLayer, l_x, l_y, jm_getZP_0__h__cCollidableCompositeLayer(l_ownerLayer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_getAllDXY_5__hOOIIO__cLayerPartialCellPositionsUtil(this.f_layerPartialCellPositionsUtil, l_basicGeographicMap, l_unitLayer, 0, l_diff, l_partialPositionList);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_anyCellPositionWithDrop_1__hO__cDropCellPositionHistory(l_dropCellPositionHistory, l_partialPositionList)) THEN
                l_x := jm_getXP_0__h__cUnitLayer(l_unitLayer);
                IF jr_exc # NIL THEN RETURN END;
                l_y := (jm_getYP_0__h__cUnitLayer(l_unitLayer) + l_diff);
                IF jr_exc # NIL THEN RETURN END;
                l_x := jm_keepOnMapX_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_x, jm_getWidth_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
                l_y := jm_keepOnMapY_3__hOII__cTiledLayerUtil(l_tiledLayerUtil, l_tiledLayer, l_y, jm_getHeight_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
                jm_setPosition_3__hIII__cUnitLayer(l_unitLayer, l_x, l_y, jm_getZP_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_collideUnit_2__pOO_rV;

(*jclass SimpleSteeringVisitor extends SteeringVisitor*)
(*jouter SimpleSteeringVisitor CollidableUnitBehavior inner*)
TYPE
  SimpleSteeringVisitor* = POINTER TO SimpleSteeringVisitorDesc;
  SimpleSteeringVisitorDesc* = EXTENSIBLE RECORD (SteeringVisitorDesc)
    f_jouter_SimpleSteeringVisitor*: Object;
  END;
VAR
  SimpleSteeringVisitor__sinit: BOOLEAN;
PROCEDURE SimpleSteeringVisitor__clinit*();
BEGIN
    IF SimpleSteeringVisitor__sinit THEN RETURN END;
    SimpleSteeringVisitor__sinit := TRUE;
    SteeringVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleSteeringVisitor__clinit;
PROCEDURE SimpleSteeringVisitor__initFields*(this: SimpleSteeringVisitor);
BEGIN
END SimpleSteeringVisitor__initFields;
PROCEDURE SimpleSteeringVisitor__init_1__pO*(this: SimpleSteeringVisitor; l_jouter: Object);
BEGIN
    this.f_jouter_SimpleSteeringVisitor := l_jouter;
    SteeringVisitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleSteeringVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SimpleSteeringVisitor__init_1__pO;
PROCEDURE SimpleSteeringVisitor__new_1__pO*(l_jouter: Object): Object;
  VAR this: SimpleSteeringVisitor;
BEGIN
    SimpleSteeringVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleSteeringVisitor__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleSteeringVisitor__new_1__pO;
PROCEDURE (VAR this: SimpleSteeringVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_ownerLayer: Object;
    l_allbinaryLayer: Object;
    l_clear: BOOLEAN;
    l_commonStrings: Object;
    l_e: Object;
    jres_N88406: Object;
    jexc_N88406: Object;
    jtbrk_N88406: BOOLEAN;
    jtcont_N88406: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N88406();
  BEGIN
                l_ownerLayer := jcast_CollidableCompositeLayer(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_size_0__h__cBasicArrayList(SimpleSteeringVisitor__u_getList_0__h(this.jself)) > 0) THEN
                    l_allbinaryLayer := jcast_CollidableCompositeLayer(jm_get_1__hI__cBasicArrayList(SimpleSteeringVisitor__u_getList_0__h(this.jself), 0));
                    IF jr_exc # NIL THEN RETURN END;
                    l_clear := jm_steer_2__hOO(this.f_jouter_SimpleSteeringVisitor, l_ownerLayer, l_allbinaryLayer);
                    IF jr_exc # NIL THEN RETURN END;
                    IF l_clear THEN
                        jm_clear_0__h__cBasicArrayList(SimpleSteeringVisitor__u_getList_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
                    END;
                    jretv := jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N88406;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N88406 := FALSE; jtcont_N88406 := FALSE; jres_N88406 := NIL;
            jtry_N88406(); jres_N88406 := jr_takeExc();
            IF jres_N88406 # NIL THEN
                jexc_N88406 := jr_excObj(jres_N88406);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N88406) THEN
                    l_e := jexc_N88406;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("visit"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
                ELSE
                    jr_throw(jres_N88406);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_visit_1__pO_rO;

