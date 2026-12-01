(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass LayerProcessor extends Object implements LayerProcessorInterface*)
TYPE
  LayerProcessor* = POINTER TO LayerProcessorDesc;
  LayerProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_layerManager*: Object;
  END;
VAR
  LayerProcessor__sinit: BOOLEAN;
PROCEDURE LayerProcessor__clinit*();
BEGIN
    IF LayerProcessor__sinit THEN RETURN END;
    LayerProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerProcessor__clinit;
PROCEDURE LayerProcessor__initFields*(this: LayerProcessor);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerProcessor__initFields;
PROCEDURE LayerProcessor__init_1__pO*(this: LayerProcessor; l_layerManager: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_layerManager := l_layerManager;
END LayerProcessor__init_1__pO;
PROCEDURE LayerProcessor__new_1__pO*(l_layerManager: Object): Object;
  VAR this: LayerProcessor;
BEGIN
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerProcessor__init_1__pO(this, l_layerManager);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerProcessor__new_1__pO;
PROCEDURE (VAR this: LayerProcessorDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: LayerProcessorDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;
PROCEDURE (VAR this: LayerProcessorDesc) m_getLayerManager_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_layerManager;
    RETURN NIL;
END m_getLayerManager_0__p_rO;
PROCEDURE (VAR this: LayerProcessorDesc) m_process_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_layerManager: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_layerManager := LayerProcessor__u_getLayerManager_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_getSize_0__h__cLayerManager(l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            LayerProcessor__u_processAt_3__hOOI(this.jself, l_allBinaryLayerManager, jcast_AllBinaryLayer(jm_getLayerAt_1__hI__cLayerManager(l_layerManager, l_index)), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

