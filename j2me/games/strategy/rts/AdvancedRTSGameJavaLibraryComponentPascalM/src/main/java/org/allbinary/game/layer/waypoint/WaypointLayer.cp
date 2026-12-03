(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointLayer extends AdvancedRTSGameLayer*)
TYPE
  WaypointLayer* = POINTER TO WaypointLayerDesc;
  WaypointLayerDesc* = EXTENSIBLE RECORD (AdvancedRTSGameLayerDesc)
  END;
VAR
  WaypointLayer__sinit: BOOLEAN;
PROCEDURE WaypointLayer__clinit*();
BEGIN
    IF WaypointLayer__sinit THEN RETURN END;
    WaypointLayer__sinit := TRUE;
    AdvancedRTSGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WaypointLayer__clinit;
PROCEDURE WaypointLayer__initFields*(this: WaypointLayer);
BEGIN
END WaypointLayer__initFields;
PROCEDURE WaypointLayer__init_10__pOOAOTTOOOII*(this: WaypointLayer; l_remoteInfo: Object; l_parentLayer: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_animationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER);
BEGIN
        AdvancedRTSGameLayer__init_18__hOOOAOTTOOOOOOOOOIIO(this, l_remoteInfo, l_parentLayer, AdvancedRTSProperties__s_createProperties_0__h(), l_groupInterface, l_rootName, l_name, Health__new_1__hI(1000), NullRTSFormInputFactory__s_getInstance_0__h(), l_animationInterfaceFactoryInterface, l_animationInterfaceFactoryInterface, l_animationInterfaceFactoryInterface, l_animationInterfaceFactoryInterface, l_animationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y, TileLayerPositionIntoViewPosition__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        WaypointLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        WaypointLayer__u_setCollidableInferface_1__hO(this, CollidableWaypointBehavior__new_1__hZ(TRUE));
        IF jr_exc # NIL THEN RETURN END;
        jm_setWaypoint_1__hO__cWaypointBehaviorBase(WaypointLayer__u_getWaypointBehavior_0__h(this), Waypoint__new_2__hOO(this, AttackSound__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        WaypointLayer__u_setAnimationInterface_1__hU(this, this.f_indexedButShouldBeRotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
END WaypointLayer__init_10__pOOAOTTOOOII;
PROCEDURE WaypointLayer__new_10__pOOAOTTOOOII*(l_remoteInfo: Object; l_parentLayer: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_animationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: WaypointLayer;
BEGIN
    WaypointLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointLayer__init_10__pOOAOTTOOOII(this, l_remoteInfo, l_parentLayer, l_groupInterface, l_rootName, l_name, l_animationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointLayer__new_10__pOOAOTTOOOII;
PROCEDURE (VAR this: WaypointLayerDesc) m_construct_1__pO_rV*(l_rtsPlayerLayerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_percentCompleteP := 100;
        WaypointLayer__u_initVisibility_1__hO(this.jself, l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_construct_1__pO_rV;
PROCEDURE (VAR this: WaypointLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        IF WaypointLayer__u_isVisible_0__h(this.jself) THEN
            WaypointLayer__super_paint_1__hO(this.jself, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: WaypointLayerDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81652: Object;
    jexc_N81652: Object;
    jtbrk_N81652: BOOLEAN;
    jtcont_N81652: BOOLEAN;
  PROCEDURE jtry_N81652();
  BEGIN
            jm_nextFrame_0__h__cIndexedAnimation(this.f_indexedButShouldBeRotationAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81652;
BEGIN
        jtbrk_N81652 := FALSE; jtcont_N81652 := FALSE; jres_N81652 := NIL;
        jtry_N81652(); jres_N81652 := jr_takeExc();
        IF jres_N81652 # NIL THEN
            jexc_N81652 := jr_excObj(jres_N81652);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81652) THEN
                l_e := jexc_N81652;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processTick"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81652);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: WaypointLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
END m_damage_2__pII_rV;
PROCEDURE (VAR this: WaypointLayerDesc) m_getDamage_1__pI_rI*(l_damageType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDamage_1__pI_rI;
PROCEDURE (VAR this: WaypointLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        WaypointLayer__super_setDestroyed_1__hZ(this.jself, l_destroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF WaypointLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_removeLayer_1__hO__cWaypointCellPositionHistory(WaypointCellPositionHistory__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;
PROCEDURE (VAR this: WaypointLayerDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN WaypointLayer__s_getStaticType_0__h();
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE WaypointLayer__s_getStaticType_0__p*(): INTEGER;
BEGIN
    WaypointLayer__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 4;
    RETURN 0;
END WaypointLayer__s_getStaticType_0__p;
PROCEDURE (VAR this: WaypointLayerDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;

