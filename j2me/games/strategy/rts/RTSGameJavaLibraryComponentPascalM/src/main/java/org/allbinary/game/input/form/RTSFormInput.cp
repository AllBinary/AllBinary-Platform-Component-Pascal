(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass RTSFormInput extends Object*)
TYPE
  RTSFormInput* = POINTER TO RTSFormInputDesc;
  RTSFormInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_groupCommonFactory*: Object;
    f_hashtable*: Object;
    f_newUnconstructedRTSLayerInterfaceArray*: JObjArray;
    f_groupInterfaceArray*: JObjArray;
    f_selectedGeographicCellPosition*: Object;
    f_stickyItemSelected*: BOOLEAN;
    f_selectedStickyItemIndex*: INTEGER;
    f_selectedStickyItem*: Object;
  END;
VAR
  RTSFormInput__sinit: BOOLEAN;
PROCEDURE RTSFormInput__clinit*();
BEGIN
    IF RTSFormInput__sinit THEN RETURN END;
    RTSFormInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSFormInput__clinit;
PROCEDURE RTSFormInput__initFields*(this: RTSFormInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_groupCommonFactory := GroupCommonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_newUnconstructedRTSLayerInterfaceArray := jr_newObjArray(7);
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedGeographicCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_selectedStickyItem := ABCustomItem__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSFormInput__initFields;
PROCEDURE RTSFormInput__init_1__pAO*(this: RTSFormInput; l_groupInterfaceArray: JObjArray);
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSFormInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_newUnconstructedRTSLayerInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_newUnconstructedRTSLayerInterfaceArray.a[l_index] := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_groupInterfaceArray := l_groupInterfaceArray;
        jm_put_2__hTO__cABHashtable(this.f_hashtable, jgetf_NAME__cDirectionFactory(DirectionFactory__s_getInstance_0__h()), jgetf_DOWN__cDirectionFactory(DirectionFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_groupInterfaceArray # NIL) THEN
            jm_put_2__hOAO__cABHashtable(this.f_hashtable, jgetf_ID__cGroupCommonFactory(this.f_groupCommonFactory), l_groupInterfaceArray);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END RTSFormInput__init_1__pAO;
PROCEDURE RTSFormInput__new_1__pAO*(l_groupInterfaceArray: JObjArray): Object;
  VAR this: RTSFormInput;
BEGIN
    RTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSFormInput__init_1__pAO(this, l_groupInterfaceArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSFormInput__new_1__pAO;
PROCEDURE (VAR this: RTSFormInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_processAtPoint_4__pOOOO_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_point: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_scrollSelectionForm: Object;
    l_item: Object;
BEGIN
        l_index := RTSFormInput__u_getIndexAt_2__hOO(this.jself, l_rtsPlayerLayerInterface, l_point);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_index < 0) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_scrollSelectionForm := jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_item := jm_get_1__hI__cScrollSelectionForm(l_scrollSelectionForm, l_index);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_item = NIL) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        RTSFormInput__u_processGameSpecific_5__hOOOOI(this.jself, l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_item, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_processAtPoint_4__pOOOO_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_process_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
        RTSFormInput__u_setAllBinaryGameLayerManager_1__hO(this.jself, jcast_AllBinaryGameLayerManager(l_layerManager));
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_processGameSpecific_5__pOOOOI_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_processGameSpecific_5__pOOOOI_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_processSticky_4__pOOOO_rZ*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_point: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_scrollSelectionForm: Object;
    l_item: Object;
BEGIN
        l_index := RTSFormInput__u_getIndexAt_2__hOO(this.jself, l_rtsPlayerLayerInterface, l_point);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_index < 0) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_scrollSelectionForm := jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_item := jm_get_1__hI__cScrollSelectionForm(l_scrollSelectionForm, l_index);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_item = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RTSFormInput__u_processStickyGameSpecific_5__hOOOOI(this.jself, l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_item, l_index);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_processSticky_4__pOOOO_rZ;
PROCEDURE (VAR this: RTSFormInputDesc) m_processStickyGameSpecific_5__pOOOOI_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_processStickyGameSpecific_5__pOOOOI_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_getItemAt_2__pOO_rO*(l_rtsPlayerLayerInterface: Object; l_point: Object): Object, EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Point: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_point))), this.jself, jr_str("getItemAt"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scrollSelectionForm := jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getSelectedItem_1__hO__cScrollSelectionForm(l_scrollSelectionForm, l_point);
    RETURN NIL;
END m_getItemAt_2__pOO_rO;
PROCEDURE (VAR this: RTSFormInputDesc) m_getIndexAt_2__pOO_rI*(l_rtsPlayerLayerInterface: Object; l_point: Object): INTEGER, EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Point: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_point))), this.jself, jr_str("getItemAt"));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_scrollSelectionForm := jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getSelectedIndexForPoint_1__hO__cScrollSelectionForm(l_scrollSelectionForm, l_point);
    RETURN 0;
END m_getIndexAt_2__pOO_rI;
PROCEDURE (VAR this: RTSFormInputDesc) m_getInstance_3__pOOO_rO*(l_layerManager: Object; l_aItem: Object; l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_item_j1: Object;
    l_layerInterfaceFactoryInterface: Object;
    l_cellPoint: Object;
BEGIN
        l_item_j1 := jcast_LayerInterfaceFactoryImageItem(l_aItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_layerInterfaceFactoryInterface := jm_getLayerInterfaceFactoryInterface_0__h__cLayerInterfaceFactoryImageItem(l_item_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellPoint := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_layerInterfaceFactoryInterface # NIL) THEN
            jm_put_2__hOO__cABHashtable(this.f_hashtable, AllBinaryGameLayerManager__sget_ID(), l_layerManager);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jcast_RTSLayer(jm_getNextInstance_4__hOIII__cLayerInterfaceFactoryInterface(l_layerInterfaceFactoryInterface, RTSFormInput__u_getHashtable_0__h(this.jself), jm_getX_0__h__cGPoint(l_cellPoint), jm_getY_0__h__cGPoint(l_cellPoint), jm_getZ_0__h__cGPoint(l_cellPoint)));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE (VAR this: RTSFormInputDesc) m_getSelectedGeographicCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedGeographicCellPosition;
    RETURN NIL;
END m_getSelectedGeographicCellPosition_0__p_rO;
PROCEDURE (VAR this: RTSFormInputDesc) m_setSelectedGeographicCellPosition_1__pO_rV*(l_selectedGeographicCellPosition: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Selected GeographicMapCellPosition: ")), jm_toString_0__h__cGeographicMapCellPosition(l_selectedGeographicCellPosition))), this.jself, jr_str("setSelectedGeographicCellPosition"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_selectedGeographicCellPosition := l_selectedGeographicCellPosition;
END m_setSelectedGeographicCellPosition_1__pO_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_isStickyItemSelected_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_stickyItemSelected;
    RETURN FALSE;
END m_isStickyItemSelected_0__p_rZ;
PROCEDURE (VAR this: RTSFormInputDesc) m_setStickyItemSelected_1__pZ_rV*(l_stickyItemSelected: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_stickyItemSelected := l_stickyItemSelected;
END m_setStickyItemSelected_1__pZ_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_getSelectedStickyItem_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedStickyItem;
    RETURN NIL;
END m_getSelectedStickyItem_0__p_rO;
PROCEDURE (VAR this: RTSFormInputDesc) m_setSelectedStickyItem_1__pO_rV*(l_selectedStickyItem: Object), EXTENSIBLE;
BEGIN
        this.f_selectedStickyItem := l_selectedStickyItem;
END m_setSelectedStickyItem_1__pO_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_getSelectedStickyItemIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_selectedStickyItemIndex;
    RETURN 0;
END m_getSelectedStickyItemIndex_0__p_rI;
PROCEDURE (VAR this: RTSFormInputDesc) m_setSelectedStickyItemIndex_1__pI_rV*(l_selectedStickyItemIndex: INTEGER), EXTENSIBLE;
BEGIN
        this.f_selectedStickyItemIndex := l_selectedStickyItemIndex;
END m_setSelectedStickyItemIndex_1__pI_rV;
PROCEDURE (VAR this: RTSFormInputDesc) m_getHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getHashtable_0__p_rO;

