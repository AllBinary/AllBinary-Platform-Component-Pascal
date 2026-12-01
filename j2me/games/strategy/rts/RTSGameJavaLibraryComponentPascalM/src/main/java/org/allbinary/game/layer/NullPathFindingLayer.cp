(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass NullPathFindingLayer extends Object implements PathFindingLayerInterface*)
TYPE
  NullPathFindingLayer* = POINTER TO NullPathFindingLayerDesc;
  NullPathFindingLayerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullPathFindingLayer__sinit: BOOLEAN;
  NullPathFindingLayer__sv_NULL_PATH_FINDING_LAYER*: Object;
PROCEDURE NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER*(): Object; BEGIN NullPathFindingLayer__clinit(); RETURN NullPathFindingLayer__sv_NULL_PATH_FINDING_LAYER END NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER;
PROCEDURE NullPathFindingLayer__sset_NULL_PATH_FINDING_LAYER*(v: Object): Object; BEGIN NullPathFindingLayer__clinit(); NullPathFindingLayer__sv_NULL_PATH_FINDING_LAYER := v; RETURN v END NullPathFindingLayer__sset_NULL_PATH_FINDING_LAYER;
PROCEDURE NullPathFindingLayer__clinit*();
BEGIN
    IF NullPathFindingLayer__sinit THEN RETURN END;
    NullPathFindingLayer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullPathFindingLayer__sv_NULL_PATH_FINDING_LAYER := NullPathFindingLayer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullPathFindingLayer__clinit;
PROCEDURE NullPathFindingLayer__initFields*(this: NullPathFindingLayer);
BEGIN
END NullPathFindingLayer__initFields;
PROCEDURE NullPathFindingLayer__init_0__p*(this: NullPathFindingLayer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullPathFindingLayer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullPathFindingLayer__init_0__p;
PROCEDURE NullPathFindingLayer__new_0__p*(): Object;
  VAR this: NullPathFindingLayer;
BEGIN
    NullPathFindingLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullPathFindingLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullPathFindingLayer__new_0__p;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getEndGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getEndGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_shouldHandleStartSameAsEnd_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_shouldHandleStartSameAsEnd_0__p_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getGeographicMapCellPositionArea_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGeographicMapCellPositionArea_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHudPaintable_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_handleCost_1__pO_rV*(l_ownerLayer: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_handleCost_1__pO_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getParentLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getParentLayer_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getRTSLayer2LogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRTSLayer2LogHelper_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_setTarget_1__pO_rV*(l_targetGameLayer: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setTarget_1__pO_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_init_2__pOO_rV*(l_geographicMapCellHistory: Object; l_geographicMapCellPositionBasicArrayList: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getMoveOutOfBuildAreaPath_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMoveOutOfBuildAreaPath_1__pO_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_setClosestGeographicMapCellHistory_1__pO_rV*(l_pathsList: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setClosestGeographicMapCellHistory_1__pO_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_teleportTo_1__pO_rV*(l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_teleportTo_1__pO_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_setLoad_1__pI_rV*(l_resource: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setLoad_1__pI_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getSurroundingGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getSurroundingGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_isSelected_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSelected_0__p_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_shouldAddWaypointFromBuilding_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_shouldAddWaypointFromBuilding_0__p_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_isShowMoreCaptionStates_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isShowMoreCaptionStates_0__p_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_trackTo_1__pT_rV*(l_reason: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_trackTo_1__pT_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_trackToDXY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_trackToDXY_2__pII_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_buildingChase_2__pOO_rZ*(l_allbinaryLayer: Object; l_cellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_buildingChase_2__pOO_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getTrackingEvent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getTrackingEvent_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_allStop_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_allStop_0__p_rV;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_isWaypointListEmptyOrOnlyTargets_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isWaypointListEmptyOrOnlyTargets_0__p_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getCurrentGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getTopLeftGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getTopLeftGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getCaptionAnimationHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCaptionAnimationHelper_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getWaypointBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWaypointBehavior_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getWaypointLogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWaypointLogHelper_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getWaypoint2LogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWaypoint2LogHelper_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getWaypointRunnableLogHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWaypointRunnableLogHelper_0__p_rO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getGroupInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGroupInterface_0__p_rAO;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: NullPathFindingLayerDesc) m_getSourceId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getSourceId_0__p_rI;

