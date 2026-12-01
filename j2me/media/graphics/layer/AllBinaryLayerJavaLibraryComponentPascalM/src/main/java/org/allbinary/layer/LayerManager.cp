(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass LayerManager extends Object*)
TYPE
  LayerManager* = POINTER TO LayerManagerDesc;
  LayerManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_systemWrapper*: Object;
    f_tsUtil*: Object;
    f_layerManagerLogging*: Object;
    f_list*: Object;
    f_anyType*: Object;
  END;
VAR
  LayerManager__sinit: BOOLEAN;
PROCEDURE LayerManager__clinit*();
BEGIN
    IF LayerManager__sinit THEN RETURN END;
    LayerManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerManager__clinit;
PROCEDURE LayerManager__initFields*(this: LayerManager);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_systemWrapper := ABSystemWrapper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anyType := SynchObject__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerManager__initFields;
PROCEDURE LayerManager__init_1__pO*(this: LayerManager; l_layerManagerLogging: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_layerManagerLogging := l_layerManagerLogging;
END LayerManager__init_1__pO;
PROCEDURE LayerManager__new_1__pO*(l_layerManagerLogging: Object): Object;
  VAR this: LayerManager;
BEGIN
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManager__init_1__pO(this, l_layerManagerLogging);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManager__new_1__pO;
PROCEDURE (VAR this: LayerManagerDesc) m_contains_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
    RETURN FALSE;
END m_contains_1__pO_rZ;
PROCEDURE (VAR this: LayerManagerDesc) m_update_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_had: BOOLEAN;
    l_nextLayerInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_had := jm_remove_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF l_had THEN
            
            l_size := jm_size_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextLayerInterface := jcast_AllBinaryLayer(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getZP_0__h__cAllBinaryLayer(l_layerInterface) > jm_getZP_0__h__cAllBinaryLayer(l_nextLayerInterface)) THEN
                    jm_addAt_2__hIO__cBasicArrayList(this.f_list, l_index, l_layerInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: LayerManagerDesc) m_insert_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_nextLayerInterface: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nextLayerInterface := jcast_AllBinaryLayer(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getZP_0__h__cAllBinaryLayer(l_layerInterface) > jm_getZP_0__h__cAllBinaryLayer(l_nextLayerInterface)) THEN
                LayerManager__u_appendAt_2__hOI(this.jself, l_layerInterface, l_index);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        LayerManager__u_append_1__hO(this.jself, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: LayerManagerDesc) m_append_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        jm_append_1__hO__cLayerManagerLoggingBase(this.f_layerManagerLogging, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_append_1__pO_rV;
PROCEDURE (VAR this: LayerManagerDesc) m_appendAt_2__pOI_rV*(l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_appendAt_2__hOI__cLayerManagerLoggingBase(this.f_layerManagerLogging, l_layerInterface, l_index);
        IF jr_exc # NIL THEN RETURN END;
        jm_addAt_2__hIO__cBasicArrayList(this.f_list, l_index, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_appendAt_2__pOI_rV;
PROCEDURE (VAR this: LayerManagerDesc) m_remove_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
  VAR
    l_result: BOOLEAN;
BEGIN
        IF TRUE THEN
            jm_remove_1__hO__cLayerManagerLoggingBase(this.f_layerManagerLogging, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_remove_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeResult_3__hOOZ__cLayerManagerLoggingBase(this.f_layerManagerLogging, this.jself, l_layerInterface, l_result);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: LayerManagerDesc) m_getLayerAt_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Layer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
    RETURN NIL;
END m_getLayerAt_1__pI_rO;
PROCEDURE (VAR this: LayerManagerDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_list);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: LayerManagerDesc) m_cleanup_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF TRUE THEN
            jm_clear_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cLayerManagerLoggingBase(this.f_layerManagerLogging);
            IF jr_exc # NIL THEN RETURN END;
            jm_gc_0__h__cTsUtil(this.f_tsUtil);
            IF jr_exc # NIL THEN RETURN END;
            jm_gc_0__h__cTsUtil(this.f_tsUtil);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_cleanup_0__p_rV;
PROCEDURE (VAR this: LayerManagerDesc) m_paint_3__pOII_rV*(l_g: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_comp: Object;
    l_index: INTEGER;
BEGIN
        IF TRUE THEN
            
            l_index := jm_size_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (jr_predecI(l_index) >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_comp := jcast_Layer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF ((l_comp # NIL) & jm_isVisible_0__h__cLayer(l_comp)) THEN
                    jm_paint_1__hO__cLayer(l_comp, l_g);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paint_3__pOII_rV;

