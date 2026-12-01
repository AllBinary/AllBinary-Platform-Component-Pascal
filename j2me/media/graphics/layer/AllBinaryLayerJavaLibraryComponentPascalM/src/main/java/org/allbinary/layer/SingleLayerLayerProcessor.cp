(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass SingleLayerLayerProcessor extends LayerProcessor*)
TYPE
  SingleLayerLayerProcessor* = POINTER TO SingleLayerLayerProcessorDesc;
  SingleLayerLayerProcessorDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  SingleLayerLayerProcessor__sinit: BOOLEAN;
PROCEDURE SingleLayerLayerProcessor__clinit*();
BEGIN
    IF SingleLayerLayerProcessor__sinit THEN RETURN END;
    SingleLayerLayerProcessor__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SingleLayerLayerProcessor__clinit;
PROCEDURE SingleLayerLayerProcessor__initFields*(this: SingleLayerLayerProcessor);
BEGIN
END SingleLayerLayerProcessor__initFields;
PROCEDURE SingleLayerLayerProcessor__init_0__p*(this: SingleLayerLayerProcessor);
BEGIN
        LayerProcessor__init_1__hO(this, SingleLayerLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        SingleLayerLayerProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SingleLayerLayerProcessor__init_0__p;
PROCEDURE SingleLayerLayerProcessor__new_0__p*(): Object;
  VAR this: SingleLayerLayerProcessor;
BEGIN
    SingleLayerLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SingleLayerLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SingleLayerLayerProcessor__new_0__p;
PROCEDURE (VAR this: SingleLayerLayerProcessorDesc) m_process_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_layerManager: Object;
BEGIN
        l_layerManager := SingleLayerLayerProcessor__u_getLayerManager_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        SingleLayerLayerProcessor__u_processAt_3__hOOI(this.jself, l_allBinaryLayerManager, jcast_AllBinaryLayer(jm_getLayerAt_1__hI__cLayerManager(l_layerManager, 0)), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

