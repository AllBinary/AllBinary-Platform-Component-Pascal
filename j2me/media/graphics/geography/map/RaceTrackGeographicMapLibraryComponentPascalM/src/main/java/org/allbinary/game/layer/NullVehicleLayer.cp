(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass NullVehicleLayer extends Object implements VehicleLayerInterface*)
TYPE
  NullVehicleLayer* = POINTER TO NullVehicleLayerDesc;
  NullVehicleLayerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullVehicleLayer__sinit: BOOLEAN;
  NullVehicleLayer__sv_NULL_VEHICLE_LAYER*: Object;
PROCEDURE NullVehicleLayer__sget_NULL_VEHICLE_LAYER*(): Object; BEGIN NullVehicleLayer__clinit(); RETURN NullVehicleLayer__sv_NULL_VEHICLE_LAYER END NullVehicleLayer__sget_NULL_VEHICLE_LAYER;
PROCEDURE NullVehicleLayer__sset_NULL_VEHICLE_LAYER*(v: Object): Object; BEGIN NullVehicleLayer__clinit(); NullVehicleLayer__sv_NULL_VEHICLE_LAYER := v; RETURN v END NullVehicleLayer__sset_NULL_VEHICLE_LAYER;
PROCEDURE NullVehicleLayer__clinit*();
BEGIN
    IF NullVehicleLayer__sinit THEN RETURN END;
    NullVehicleLayer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullVehicleLayer__sv_NULL_VEHICLE_LAYER := NullVehicleLayer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullVehicleLayer__clinit;
PROCEDURE NullVehicleLayer__initFields*(this: NullVehicleLayer);
BEGIN
END NullVehicleLayer__initFields;
PROCEDURE NullVehicleLayer__init_0__p*(this: NullVehicleLayer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullVehicleLayer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullVehicleLayer__init_0__p;
PROCEDURE NullVehicleLayer__new_0__p*(): Object;
  VAR this: NullVehicleLayer;
BEGIN
    NullVehicleLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullVehicleLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullVehicleLayer__new_0__p;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getGroupInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGroupInterface_0__p_rAO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_setPosition_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setPosition_3__pIII_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getHalfHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getHalfHeight_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getHalfWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getHalfWidth_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getXP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getXP_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getYP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getYP_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getZP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getZP_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getX2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getX2_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getY2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getY2_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getZ2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getZ2_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_isVisible_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isVisible_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_moveDXYZ_3__pIII_rV*(l_dx: INTEGER; l_dy: INTEGER; l_dz: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_moveDXYZ_3__pIII_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_setVisible_1__pZ_rV*(l_visible: BOOLEAN), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setVisible_1__pZ_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_implmentsTickableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_implmentsTickableInterface_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_implmentsCollidableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_implmentsCollidableInterface_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_implmentsGameInputInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_implmentsGameInputInterface_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_implmentsArtificialIntelligenceCompositeInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_implmentsArtificialIntelligenceCompositeInterface_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getVehicleProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getVehicleProperties_0__p_rO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getGameKeyEventList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGameKeyEventList_0__p_rO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getSpeedBasicDecimal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getSpeedBasicDecimal_0__p_rO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_isReadyForExplosion_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isReadyForExplosion_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getRotationAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRotationAnimationInterface_0__p_rO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_setRotationAnimationInterface_1__pO_rV*(l_animationInterface: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setRotationAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_isFinish_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isFinish_0__p_rZ;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getFinalPosition_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getFinalPosition_0__p_rI;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_handleFinish_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_handleFinish_0__p_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getGeographicMapCellPositionTracking_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGeographicMapCellPositionTracking_0__p_rO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_getGeographicMapCellHistoryArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGeographicMapCellHistoryArray_0__p_rAO;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_setGeographicMapCellHistoryArray_1__pAO_rV*(l_geographicMapCellHistory: JObjArray), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setGeographicMapCellHistoryArray_1__pAO_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: NullVehicleLayerDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

