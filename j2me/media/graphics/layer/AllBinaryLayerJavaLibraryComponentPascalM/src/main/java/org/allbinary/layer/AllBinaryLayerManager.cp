(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass AllBinaryLayerManager extends LayerManager*)
TYPE
  AllBinaryLayerManager* = POINTER TO AllBinaryLayerManagerDesc;
  AllBinaryLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
    f_layerManagerEventHandler*: Object;
    f_createLayerManagerEvent*: Object;
    f_deleteLayerManagerEvent*: Object;
    f_basicLayerProcessorArray*: JObjArray;
  END;
VAR
  AllBinaryLayerManager__sinit: BOOLEAN;
PROCEDURE AllBinaryLayerManager__clinit*();
BEGIN
    IF AllBinaryLayerManager__sinit THEN RETURN END;
    AllBinaryLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayerManager__clinit;
PROCEDURE AllBinaryLayerManager__initFields*(this: AllBinaryLayerManager);
BEGIN
    this.f_layerManagerEventHandler := LayerManagerEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_createLayerManagerEvent := LayerManagerEvent__new_2__hOT(this, jgetf_CREATE__cLayerManagerEventHandler(this.f_layerManagerEventHandler));
    IF jr_exc # NIL THEN RETURN END;
    this.f_deleteLayerManagerEvent := LayerManagerEvent__new_2__hOT(this, jgetf_DELETE__cLayerManagerEventHandler(this.f_layerManagerEventHandler));
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicLayerProcessorArray := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayerManager__initFields;
PROCEDURE AllBinaryLayerManager__init_0__p*(this: AllBinaryLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayerManager__init_0__p;
PROCEDURE AllBinaryLayerManager__new_0__p*(): Object;
  VAR this: AllBinaryLayerManager;
BEGIN
    AllBinaryLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryLayerManager__new_0__p;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_getLayerProcessorArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_basicLayerProcessorArray;
    RETURN NIL;
END m_getLayerProcessorArray_0__p_rAO;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_setLayerProcessorArray_1__pAO_rV*(l_layerProcessorArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_basicLayerProcessorArray := l_layerProcessorArray;
END m_setLayerProcessorArray_1__pAO_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_log_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_layerProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_basicLayerProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerProcessorInterface := this.f_basicLayerProcessorArray.a[l_index];
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_append_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~AllBinaryLayerManager__u_contains_1__hO(this.jself, l_layerInterface)) THEN
            AllBinaryLayerManager__u_appendProcessors_1__hO(this.jself, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryLayerManager__super_append_1__hO(this.jself, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_append_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_appendAt_2__pOI_rV*(l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        IF (~AllBinaryLayerManager__u_contains_1__hO(this.jself, l_layerInterface)) THEN
            AllBinaryLayerManager__u_appendProcessors_1__hO(this.jself, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryLayerManager__super_appendAt_2__hOI(this.jself, l_layerInterface, l_index);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_appendAt_2__pOI_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_appendProcessors_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_layerProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_setLayerInterface_1__hO__cLayerManagerEvent(this.f_createLayerManagerEvent, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cLayerManagerEventHandler(this.f_layerManagerEventHandler, this.f_createLayerManagerEvent);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := jr_alen(this.f_basicLayerProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerProcessorInterface := this.f_basicLayerProcessorArray.a[l_index];
            IF jm_isProcessorLayer_1__hO__cLayerProcessor(l_layerProcessorInterface, l_layerInterface) THEN
                jm_append_1__hO__cLayerManager(jm_getLayerManager_0__h__cLayerProcessor(l_layerProcessorInterface), l_layerInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_appendProcessors_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_remove_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_layerProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_setLayerInterface_1__hO__cLayerManagerEvent(this.f_deleteLayerManagerEvent, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_fireDeleteEvent_1__hO__cLayerManagerEventHandler(this.f_layerManagerEventHandler, this.f_deleteLayerManagerEvent);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := jr_alen(this.f_basicLayerProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerProcessorInterface := this.f_basicLayerProcessorArray.a[l_index];
            jm_remove_1__hO__cLayerManager(jm_getLayerManager_0__h__cLayerProcessor(l_layerProcessorInterface), l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayerManager__super_remove_1__hO(this.jself, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layerProcessorInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jr_alen(this.f_basicLayerProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerProcessorInterface := this.f_basicLayerProcessorArray.a[l_index];
            jm_process_1__hO__cLayerProcessor(l_layerProcessorInterface, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: AllBinaryLayerManagerDesc) m_cleanup_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layerProcessorInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jr_alen(this.f_basicLayerProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerProcessorInterface := this.f_basicLayerProcessorArray.a[l_index];
            jm_cleanup_0__h__cLayerManager(jm_getLayerManager_0__h__cLayerProcessor(l_layerProcessorInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayerManager__super_cleanup_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_cleanup_0__p_rV;

