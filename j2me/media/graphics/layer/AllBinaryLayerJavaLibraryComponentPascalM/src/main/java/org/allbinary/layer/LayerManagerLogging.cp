(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass LayerManagerLogging extends LayerManagerLoggingBase*)
TYPE
  LayerManagerLogging* = POINTER TO LayerManagerLoggingDesc;
  LayerManagerLoggingDesc* = EXTENSIBLE RECORD (LayerManagerLoggingBaseDesc)
    f_logUtil*: Object;
    f_stringBuilder*: Object;
    f_APPEND*: Object;
    f_APPEND_*: Object;
    f__AT_*: Object;
    f_ATTEMPT_REMOVE_*: Object;
    f_REMOVE_*: Object;
    f_REMOVE*: Object;
    f_DID_NOT_REMOVE*: Object;
    f_CLEAR*: Object;
  END;
VAR
  LayerManagerLogging__sinit: BOOLEAN;
  LayerManagerLogging__sv_instance*: Object;
  LayerManagerLogging__sv_removeFailed*: BOOLEAN;
PROCEDURE LayerManagerLogging__sget_instance*(): Object; BEGIN LayerManagerLogging__clinit(); RETURN LayerManagerLogging__sv_instance END LayerManagerLogging__sget_instance;
PROCEDURE LayerManagerLogging__sset_instance*(v: Object): Object; BEGIN LayerManagerLogging__clinit(); LayerManagerLogging__sv_instance := v; RETURN v END LayerManagerLogging__sset_instance;
PROCEDURE LayerManagerLogging__sget_removeFailed*(): BOOLEAN; BEGIN LayerManagerLogging__clinit(); RETURN LayerManagerLogging__sv_removeFailed END LayerManagerLogging__sget_removeFailed;
PROCEDURE LayerManagerLogging__sset_removeFailed*(v: BOOLEAN): BOOLEAN; BEGIN LayerManagerLogging__clinit(); LayerManagerLogging__sv_removeFailed := v; RETURN v END LayerManagerLogging__sset_removeFailed;
PROCEDURE LayerManagerLogging__clinit*();
BEGIN
    IF LayerManagerLogging__sinit THEN RETURN END;
    LayerManagerLogging__sinit := TRUE;
    LayerManagerLoggingBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerLogging__sv_instance := LayerManagerLogging__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerLogging__sv_removeFailed := FALSE;
END LayerManagerLogging__clinit;
PROCEDURE LayerManagerLogging__initFields*(this: LayerManagerLogging);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringBuilder := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_APPEND := jr_str("append");
    IF jr_exc # NIL THEN RETURN END;
    this.f_APPEND_ := jr_str(" append: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f__AT_ := jr_str(" at: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ATTEMPT_REMOVE_ := jr_str(" Remove Attempt: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_REMOVE_ := jr_str(" Remove: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_REMOVE := jr_str("remove");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DID_NOT_REMOVE := jr_str(" Did not remove: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLEAR := jr_str(" Clear List");
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerLogging__initFields;
PROCEDURE LayerManagerLogging__init_0__p*(this: LayerManagerLogging);
BEGIN
    LayerManagerLoggingBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerLogging__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerLogging__init_0__p;
PROCEDURE LayerManagerLogging__new_0__p*(): Object;
  VAR this: LayerManagerLogging;
BEGIN
    LayerManagerLogging__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManagerLogging__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManagerLogging__new_0__p;
PROCEDURE LayerManagerLogging__s_getInstance_0__p*(): Object;
BEGIN
    LayerManagerLogging__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerManagerLogging__sget_instance();
    RETURN NIL;
END LayerManagerLogging__s_getInstance_0__p;
PROCEDURE (VAR this: LayerManagerLoggingDesc) m_append_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_APPEND_), jm_getName_0__h__cAllBinaryLayer(l_layerInterface))), this.jself, this.f_APPEND);
        IF jr_exc # NIL THEN RETURN END;
END m_append_1__pO_rV;
PROCEDURE (VAR this: LayerManagerLoggingDesc) m_appendAt_2__pOI_rV*(l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_APPEND_), jm_getName_0__h__cAllBinaryLayer(l_layerInterface)), this.f__AT_), l_index)), this.jself, this.f_APPEND);
        IF jr_exc # NIL THEN RETURN END;
END m_appendAt_2__pOI_rV;
PROCEDURE (VAR this: LayerManagerLoggingDesc) m_remove_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        IF (l_layerInterface = NIL) THEN
            jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_ATTEMPT_REMOVE_), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_layerInterface))), this.jself, this.f_REMOVE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_ATTEMPT_REMOVE_), jm_getName_0__h__cAllBinaryLayer(l_layerInterface))), this.jself, this.f_REMOVE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: LayerManagerLoggingDesc) m_removeResult_3__pOOZ_rV*(l_layerManager: Object; l_layerInterface: Object; l_result: BOOLEAN), EXTENSIBLE;
BEGIN
        IF (l_layerInterface = NIL) THEN
            jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_REMOVE_), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_layerInterface))), this.jself, this.f_REMOVE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF l_result THEN
            IF LayerManagerLogging__sget_removeFailed() THEN
                jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_REMOVE_), jm_getName_0__h__cAllBinaryLayer(l_layerInterface))), this.jself, this.f_REMOVE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_DID_NOT_REMOVE), jm_getName_0__h__cAllBinaryLayer(l_layerInterface))), this.jself, this.f_REMOVE);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(LayerManagerLogging__sget_removeFailed(), TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeResult_3__pOOZ_rV;
PROCEDURE (VAR this: LayerManagerLoggingDesc) m_log_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_commonSeps: Object;
    l_allBinaryLayer: Object;
    l_index: INTEGER;
BEGIN
        jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_getSize_0__h__cLayerManager(l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(this.f_stringBuilder, Integer__s_toHexString_1__hI(jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), l_layerManager))), jgetf_COLON_SEP__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, l_size), jgetf_COLON_SEP__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_allBinaryLayer := (jcast_AllBinaryLayer(jm_getLayerAt_1__hI__cLayerManager(l_layerManager, l_index)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(this.f_stringBuilder, jm_getName_0__h__cAllBinaryLayer(l_allBinaryLayer)), jgetf_COMMA__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(this.f_stringBuilder), this.jself, this.f_REMOVE);
        IF jr_exc # NIL THEN RETURN END;
END m_log_1__pO_rV;
PROCEDURE (VAR this: LayerManagerLoggingDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_delete_2__hII__cStringMaker(this.f_stringBuilder, 0, jm_length_0__h__cStringMaker(this.f_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(this.f_stringBuilder, jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself)), this.f_CLEAR)), this.jself, this.f_CLEAR);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;

