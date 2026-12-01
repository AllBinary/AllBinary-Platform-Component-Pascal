(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.drop*)

(*jclass DropLayerProcessor extends BasicLayerProcessor*)
TYPE
  DropLayerProcessor* = POINTER TO DropLayerProcessorDesc;
  DropLayerProcessorDesc* = EXTENSIBLE RECORD (BasicLayerProcessorDesc)
  END;
VAR
  DropLayerProcessor__sinit: BOOLEAN;
  DropLayerProcessor__sv_LAYER_PROCESSOR*: Object;
PROCEDURE DropLayerProcessor__sget_LAYER_PROCESSOR*(): Object; BEGIN DropLayerProcessor__clinit(); RETURN DropLayerProcessor__sv_LAYER_PROCESSOR END DropLayerProcessor__sget_LAYER_PROCESSOR;
PROCEDURE DropLayerProcessor__sset_LAYER_PROCESSOR*(v: Object): Object; BEGIN DropLayerProcessor__clinit(); DropLayerProcessor__sv_LAYER_PROCESSOR := v; RETURN v END DropLayerProcessor__sset_LAYER_PROCESSOR;
PROCEDURE DropLayerProcessor__clinit*();
BEGIN
    IF DropLayerProcessor__sinit THEN RETURN END;
    DropLayerProcessor__sinit := TRUE;
    BasicLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DropLayerProcessor__sv_LAYER_PROCESSOR := DropLayerProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DropLayerProcessor__clinit;
PROCEDURE DropLayerProcessor__initFields*(this: DropLayerProcessor);
BEGIN
END DropLayerProcessor__initFields;
PROCEDURE DropLayerProcessor__init_0__p*(this: DropLayerProcessor);
BEGIN
    BasicLayerProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DropLayerProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DropLayerProcessor__init_0__p;
PROCEDURE DropLayerProcessor__new_0__p*(): Object;
  VAR this: DropLayerProcessor;
BEGIN
    DropLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DropLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DropLayerProcessor__new_0__p;
PROCEDURE DropLayerProcessor__s_getInstance_0__p*(): Object;
BEGIN
    DropLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DropLayerProcessor__sget_LAYER_PROCESSOR();
    RETURN NIL;
END DropLayerProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: DropLayerProcessorDesc) m_process_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_layerInterface: Object;
    l_dropLayerInterface: Object;
    l_index: INTEGER;
BEGIN
        l_list := DropLayerProcessor__u_getList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerInterface := jcast_AllBinaryLayer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_dropLayerInterface := jcast_DropLayerInterface(l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_layerInterface := jcast_AllBinaryLayer(jm_getDroppedLayer_0__h__cDropLayerInterface(l_dropLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cAllBinaryLayerManager(l_allBinaryLayerManager, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

