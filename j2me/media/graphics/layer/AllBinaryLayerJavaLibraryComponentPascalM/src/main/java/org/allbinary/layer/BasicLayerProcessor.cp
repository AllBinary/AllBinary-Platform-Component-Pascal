(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass BasicLayerProcessor extends Object*)
TYPE
  BasicLayerProcessor* = POINTER TO BasicLayerProcessorDesc;
  BasicLayerProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_list*: Object;
  END;
VAR
  BasicLayerProcessor__sinit: BOOLEAN;
  BasicLayerProcessor__sv_NULL_LAYER_PROCESSOR*: Object;
PROCEDURE BasicLayerProcessor__sget_NULL_LAYER_PROCESSOR*(): Object; BEGIN BasicLayerProcessor__clinit(); RETURN BasicLayerProcessor__sv_NULL_LAYER_PROCESSOR END BasicLayerProcessor__sget_NULL_LAYER_PROCESSOR;
PROCEDURE BasicLayerProcessor__sset_NULL_LAYER_PROCESSOR*(v: Object): Object; BEGIN BasicLayerProcessor__clinit(); BasicLayerProcessor__sv_NULL_LAYER_PROCESSOR := v; RETURN v END BasicLayerProcessor__sset_NULL_LAYER_PROCESSOR;
PROCEDURE BasicLayerProcessor__clinit*();
BEGIN
    IF BasicLayerProcessor__sinit THEN RETURN END;
    BasicLayerProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicLayerProcessor__sv_NULL_LAYER_PROCESSOR := BasicLayerProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicLayerProcessor__clinit;
PROCEDURE BasicLayerProcessor__initFields*(this: BasicLayerProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicLayerProcessor__initFields;
PROCEDURE BasicLayerProcessor__init_0__p*(this: BasicLayerProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicLayerProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicLayerProcessor__init_0__p;
PROCEDURE BasicLayerProcessor__new_0__p*(): Object;
  VAR this: BasicLayerProcessor;
BEGIN
    BasicLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicLayerProcessor__new_0__p;
PROCEDURE (VAR this: BasicLayerProcessorDesc) m_add_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_layerInterface)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: BasicLayerProcessorDesc) m_process_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: BasicLayerProcessorDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

