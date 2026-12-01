(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer.event*)

(*jclass LayerManagerEventListener extends Object implements LayerManagerEventListenerInterface*)
TYPE
  LayerManagerEventListener* = POINTER TO LayerManagerEventListenerDesc;
  LayerManagerEventListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LayerManagerEventListener__sinit: BOOLEAN;
PROCEDURE LayerManagerEventListener__clinit*();
BEGIN
    IF LayerManagerEventListener__sinit THEN RETURN END;
    LayerManagerEventListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEventListener__clinit;
PROCEDURE LayerManagerEventListener__initFields*(this: LayerManagerEventListener);
BEGIN
END LayerManagerEventListener__initFields;
PROCEDURE LayerManagerEventListener__init_0__p*(this: LayerManagerEventListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEventListener__init_0__p;
PROCEDURE LayerManagerEventListener__new_0__p*(): Object;
  VAR this: LayerManagerEventListener;
BEGIN
    LayerManagerEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManagerEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManagerEventListener__new_0__p;
PROCEDURE (VAR this: LayerManagerEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventListenerDesc) m_onCreateLayerManagerEvent_1__pO_rV*(l_layerManagerEvent: Object), EXTENSIBLE;
BEGIN
END m_onCreateLayerManagerEvent_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventListenerDesc) m_onDeleteLayerManagerEvent_1__pO_rV*(l_layerManagerEvent: Object), EXTENSIBLE;
BEGIN
END m_onDeleteLayerManagerEvent_1__pO_rV;

