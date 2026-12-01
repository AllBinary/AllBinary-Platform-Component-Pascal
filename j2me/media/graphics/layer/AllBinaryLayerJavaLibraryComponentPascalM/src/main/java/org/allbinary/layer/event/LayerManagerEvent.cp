(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer.event*)

(*jclass LayerManagerEvent extends AllBinaryEventObject*)
TYPE
  LayerManagerEvent* = POINTER TO LayerManagerEventDesc;
  LayerManagerEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_layerInterface*: Object;
    f_crud*: Object;
  END;
VAR
  LayerManagerEvent__sinit: BOOLEAN;
PROCEDURE LayerManagerEvent__clinit*();
BEGIN
    IF LayerManagerEvent__sinit THEN RETURN END;
    LayerManagerEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEvent__clinit;
PROCEDURE LayerManagerEvent__initFields*(this: LayerManagerEvent);
BEGIN
    this.f_layerInterface := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEvent__initFields;
PROCEDURE LayerManagerEvent__init_2__pOT*(this: LayerManagerEvent; l_layerManager: Object; l_crud: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_layerManager);
        IF jr_exc # NIL THEN RETURN END;
        LayerManagerEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_crud := l_crud;
END LayerManagerEvent__init_2__pOT;
PROCEDURE LayerManagerEvent__new_2__pOT*(l_layerManager: Object; l_crud: Object): Object;
  VAR this: LayerManagerEvent;
BEGIN
    LayerManagerEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManagerEvent__init_2__pOT(this, l_layerManager, l_crud);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManagerEvent__new_2__pOT;
PROCEDURE (VAR this: LayerManagerEventDesc) m_getLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_layerInterface;
    RETURN NIL;
END m_getLayerInterface_0__p_rO;
PROCEDURE (VAR this: LayerManagerEventDesc) m_setLayerInterface_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_layerInterface := l_layerInterface;
END m_setLayerInterface_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("LayerManagerEvent: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("LayerInterface: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAllBinaryLayer(LayerManagerEvent__u_getLayerInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nCRUD: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_crud);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

