(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass CompositeRTSFormInput extends RTSFormInput*)
TYPE
  CompositeRTSFormInput* = POINTER TO CompositeRTSFormInputDesc;
  CompositeRTSFormInputDesc* = EXTENSIBLE RECORD (RTSFormInputDesc)
    f_rtsFormInputArray*: JObjArray;
    f_itemIndex*: JIntArray;
    f_isPrimaryWaypointCreator*: BOOLEAN;
  END;
VAR
  CompositeRTSFormInput__sinit: BOOLEAN;
PROCEDURE CompositeRTSFormInput__clinit*();
BEGIN
    IF CompositeRTSFormInput__sinit THEN RETURN END;
    CompositeRTSFormInput__sinit := TRUE;
    RTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompositeRTSFormInput__clinit;
PROCEDURE CompositeRTSFormInput__initFields*(this: CompositeRTSFormInput);
BEGIN
END CompositeRTSFormInput__initFields;
PROCEDURE CompositeRTSFormInput__init_3__pAOZAI*(this: CompositeRTSFormInput; l_groupInterface: JObjArray; l_isPrimaryWaypointCreator: BOOLEAN; l_itemIndex: JIntArray);
BEGIN
        RTSFormInput__init_1__hAO(this, l_groupInterface);
        IF jr_exc # NIL THEN RETURN END;
        CompositeRTSFormInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemIndex := l_itemIndex;
        this.f_isPrimaryWaypointCreator := l_isPrimaryWaypointCreator;
        this.f_rtsFormInputArray := jr_newObjArray(2);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rtsFormInputArray.a[0] := WaypointRTSFormInput__new_2__hUZ(this.f_groupInterfaceArray, l_isPrimaryWaypointCreator);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rtsFormInputArray.a[1] := UnitRTSFormInput__new_1__hU(this.f_groupInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
END CompositeRTSFormInput__init_3__pAOZAI;
PROCEDURE CompositeRTSFormInput__new_3__pAOZAI*(l_groupInterface: JObjArray; l_isPrimaryWaypointCreator: BOOLEAN; l_itemIndex: JIntArray): Object;
  VAR this: CompositeRTSFormInput;
BEGIN
    CompositeRTSFormInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompositeRTSFormInput__init_3__pAOZAI(this, l_groupInterface, l_isPrimaryWaypointCreator, l_itemIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompositeRTSFormInput__new_3__pAOZAI;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        CompositeRTSFormInput__super_setAllBinaryGameLayerManager_1__hO(this.jself, l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(l_allBinaryGameLayerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_rtsFormInputArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_setAllBinaryGameLayerManager_1__hO__cRTSFormInput(this.f_rtsFormInputArray.a[l_index], l_allBinaryGameLayerManager);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_processAtPoint_4__pOOOO_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_point: Object), EXTENSIBLE;
  VAR
    l_scrollSelectionForm: Object;
    l_index: INTEGER;
BEGIN
        l_scrollSelectionForm := jm_getCurrentScrollSelectionForm_0__h__cRTSPlayerLayerInterface(l_rtsPlayerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_getSelectedIndexForPoint_1__hO__cScrollSelectionForm(l_scrollSelectionForm, l_point);
        IF jr_exc # NIL THEN RETURN END;
        IF (CompositeRTSFormInput__u_isStickyItemSelected_0__h(this.jself) & (l_associatedRtsLayer = CollidableDestroyableDamageableLayer__s_getNullInstance_0__h())) THEN
            IF (CompositeRTSFormInput__u_getSelectedStickyItemIndex_0__h(this.jself) <= this.f_itemIndex.a[0]) THEN
                jm_processAtPoint_4__hOOOO__cRTSFormInput(this.f_rtsFormInputArray.a[0], l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_point);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_index > this.f_itemIndex.a[0]) THEN
            jm_processAtPoint_4__hOOOO__cRTSFormInput(this.f_rtsFormInputArray.a[1], l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_point);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAtPoint_4__pOOOO_rV;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_processGameSpecific_5__pOOOOI_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jgetf_INDEX_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strI(l_index)), jr_str(" > ")), jr_strI(this.f_itemIndex.a[0])), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        IF (CompositeRTSFormInput__u_isStickyItemSelected_0__h(this.jself) & (l_associatedRtsLayer = CollidableDestroyableDamageableLayer__s_getNullInstance_0__h())) THEN
            IF (CompositeRTSFormInput__u_getSelectedStickyItemIndex_0__h(this.jself) <= this.f_itemIndex.a[0]) THEN
                jm_processGameSpecific_5__hOOOOI__cRTSFormInput(this.f_rtsFormInputArray.a[0], l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_item, l_index);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_index > this.f_itemIndex.a[0]) THEN
            jm_processGameSpecific_5__hOOOOI__cRTSFormInput(this.f_rtsFormInputArray.a[1], l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_item, l_index);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processGameSpecific_5__pOOOOI_rV;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_processSticky_4__pOOOO_rZ*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_point: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_processSticky_4__hOOOO__cRTSFormInput(this.f_rtsFormInputArray.a[0], l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_point);
    RETURN FALSE;
END m_processSticky_4__pOOOO_rZ;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_processStickyGameSpecific_5__pOOOOI_rV*(l_associatedRtsLayer: Object; l_rtsPlayerLayerInterface: Object; l_layerManager: Object; l_item: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_processStickyGameSpecific_5__hOOOOI__cRTSFormInput(this.f_rtsFormInputArray.a[0], l_associatedRtsLayer, l_rtsPlayerLayerInterface, l_layerManager, l_item, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_processStickyGameSpecific_5__pOOOOI_rV;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_getSelectedStickyItemIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSelectedStickyItemIndex_0__h__cRTSFormInput(this.f_rtsFormInputArray.a[0]);
    RETURN 0;
END m_getSelectedStickyItemIndex_0__p_rI;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_isStickyItemSelected_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isStickyItemSelected_0__h__cRTSFormInput(this.f_rtsFormInputArray.a[0]);
    RETURN FALSE;
END m_isStickyItemSelected_0__p_rZ;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_setStickyItemSelected_1__pZ_rV*(l_stickyItemSelected: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_setStickyItemSelected_1__hZ__cRTSFormInput(this.f_rtsFormInputArray.a[0], l_stickyItemSelected);
        IF jr_exc # NIL THEN RETURN END;
END m_setStickyItemSelected_1__pZ_rV;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_getSelectedStickyItem_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getSelectedStickyItem_0__h__cRTSFormInput(this.f_rtsFormInputArray.a[0]);
    RETURN NIL;
END m_getSelectedStickyItem_0__p_rO;
PROCEDURE (VAR this: CompositeRTSFormInputDesc) m_setSelectedStickyItem_1__pO_rV*(l_selectedStickyItem: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedStickyItem_1__hO__cRTSFormInput(this.f_rtsFormInputArray.a[0], l_selectedStickyItem);
        IF jr_exc # NIL THEN RETURN END;
END m_setSelectedStickyItem_1__pO_rV;

