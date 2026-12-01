(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass GeographicMapCellPositionArea extends GeographicMapCellPositionAreaBase*)
TYPE
  GeographicMapCellPositionArea* = POINTER TO GeographicMapCellPositionAreaDesc;
  GeographicMapCellPositionAreaDesc* = EXTENSIBLE RECORD (GeographicMapCellPositionAreaBaseDesc)
    f_cellPositionsUtil*: Object;
    f_layerCoveringCellPositionsUtil*: Object;
    f_reusableOccupyingGeographicMapCellPositionList*: Object;
    f_reusableSurroundingGeographicMapCellPositionList*: Object;
    f_surroundingCircularIndexUtil*: Object;
    f_layerInterface*: Object;
    f_LIST*: Object;
    f_occupyingGeographicMapCellPositionList*: Object;
    f_surroundingGeographicMapCellPositionList*: Object;
  END;
VAR
  GeographicMapCellPositionArea__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPositionArea__clinit*();
BEGIN
    IF GeographicMapCellPositionArea__sinit THEN RETURN END;
    GeographicMapCellPositionArea__sinit := TRUE;
    GeographicMapCellPositionAreaBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionArea__clinit;
PROCEDURE GeographicMapCellPositionArea__initFields*(this: GeographicMapCellPositionArea);
BEGIN
    this.f_cellPositionsUtil := CellPositionsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_layerCoveringCellPositionsUtil := LayerCoveringCellPositionsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_reusableOccupyingGeographicMapCellPositionList := BasicArrayListS__new_1__hI(4);
    IF jr_exc # NIL THEN RETURN END;
    this.f_reusableSurroundingGeographicMapCellPositionList := BasicArrayListS__new_1__hI(12);
    IF jr_exc # NIL THEN RETURN END;
    this.f_surroundingCircularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIST := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_occupyingGeographicMapCellPositionList := this.f_LIST;
    this.f_surroundingGeographicMapCellPositionList := this.f_LIST;
END GeographicMapCellPositionArea__initFields;
PROCEDURE GeographicMapCellPositionArea__init_1__pO*(this: GeographicMapCellPositionArea; l_layerInterface: Object);
BEGIN
    GeographicMapCellPositionAreaBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionArea__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_layerInterface := l_layerInterface;
END GeographicMapCellPositionArea__init_1__pO;
PROCEDURE GeographicMapCellPositionArea__new_1__pO*(l_layerInterface: Object): Object;
  VAR this: GeographicMapCellPositionArea;
BEGIN
    GeographicMapCellPositionArea__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionArea__init_1__pO(this, l_layerInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionArea__new_1__pO;
PROCEDURE (VAR this: GeographicMapCellPositionAreaDesc) m_update_1__pO_rV*(l_geographicMapInterface: Object), EXTENSIBLE;
BEGIN
        this.f_occupyingGeographicMapCellPositionList := jm_getAllXY_5__hOOIIO__cLayerCoveringCellPositionsUtil(this.f_layerCoveringCellPositionsUtil, l_geographicMapInterface, this.f_layerInterface, jm_getXP_0__h__cAllBinaryLayer(this.f_layerInterface), jm_getYP_0__h__cAllBinaryLayer(this.f_layerInterface), this.f_reusableOccupyingGeographicMapCellPositionList);
        IF jr_exc # NIL THEN RETURN END;
        this.f_surroundingGeographicMapCellPositionList := jm_getAllSurrounding_3__hOOO__cCellPositionsUtil(this.f_cellPositionsUtil, l_geographicMapInterface, this.f_occupyingGeographicMapCellPositionList, this.f_reusableSurroundingGeographicMapCellPositionList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSize_1__hI__cCircularIndexUtil(this.f_surroundingCircularIndexUtil, jm_size_0__h__cBasicArrayList(this.f_surroundingGeographicMapCellPositionList));
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionAreaDesc) m_getOccupyingGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_occupyingGeographicMapCellPositionList;
    RETURN NIL;
END m_getOccupyingGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPositionAreaDesc) m_getSurroundingGeographicMapCellPositionList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_surroundingGeographicMapCellPositionList;
    RETURN NIL;
END m_getSurroundingGeographicMapCellPositionList_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPositionAreaDesc) m_getNextSurroundingGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
BEGIN
        l_geographicMapCellPosition := jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_surroundingGeographicMapCellPositionList, jm_getIndex_0__h__cCircularIndexUtil(this.f_surroundingCircularIndexUtil)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_next_0__h__cCircularIndexUtil(this.f_surroundingCircularIndexUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPosition;
    RETURN NIL;
END m_getNextSurroundingGeographicMapCellPosition_0__p_rO;

