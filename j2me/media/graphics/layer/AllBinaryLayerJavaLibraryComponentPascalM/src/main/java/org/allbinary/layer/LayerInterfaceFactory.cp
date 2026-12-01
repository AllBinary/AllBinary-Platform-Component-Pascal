(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass LayerInterfaceFactory extends Object*)
TYPE
  LayerInterfaceFactory* = POINTER TO LayerInterfaceFactoryDesc;
  LayerInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_list*: Object;
    f_HASHTABLE_LABEL*: Object;
  END;
VAR
  LayerInterfaceFactory__sinit: BOOLEAN;
  LayerInterfaceFactory__sv_SINGLETON*: Object;
PROCEDURE LayerInterfaceFactory__sget_SINGLETON*(): Object; BEGIN LayerInterfaceFactory__clinit(); RETURN LayerInterfaceFactory__sv_SINGLETON END LayerInterfaceFactory__sget_SINGLETON;
PROCEDURE LayerInterfaceFactory__sset_SINGLETON*(v: Object): Object; BEGIN LayerInterfaceFactory__clinit(); LayerInterfaceFactory__sv_SINGLETON := v; RETURN v END LayerInterfaceFactory__sset_SINGLETON;
PROCEDURE LayerInterfaceFactory__clinit*();
BEGIN
    IF LayerInterfaceFactory__sinit THEN RETURN END;
    LayerInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerInterfaceFactory__sv_SINGLETON := LayerInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerInterfaceFactory__clinit;
PROCEDURE LayerInterfaceFactory__initFields*(this: LayerInterfaceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_HASHTABLE_LABEL := jr_str("Hashtable: ");
    IF jr_exc # NIL THEN RETURN END;
END LayerInterfaceFactory__initFields;
PROCEDURE LayerInterfaceFactory__init_0__p*(this: LayerInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerInterfaceFactory__init_0__p;
PROCEDURE LayerInterfaceFactory__new_0__p*(): Object;
  VAR this: LayerInterfaceFactory;
BEGIN
    LayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerInterfaceFactory__new_0__p;
PROCEDURE LayerInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    LayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerInterfaceFactory__sget_SINGLETON();
    RETURN NIL;
END LayerInterfaceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: LayerInterfaceFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: LayerInterfaceFactoryDesc) m_getNexInstance_4__pOIII_rO*(l_hashtable: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_typeInteger: Object;
    l_layerInterfaceFactoryInterface: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_HASHTABLE_LABEL), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_hashtable))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_typeInteger := jcast_Integer(jm_get_1__hO__cABHashtable(l_hashtable, Layer__sget_ID()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_layerInterfaceFactoryInterface := jcast_LayerInterfaceFactoryInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), (jm_intValue_0__h__cInteger(l_typeInteger) - 1)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getNextInstance_4__hOIII__cLayerInterfaceFactoryInterface(l_layerInterfaceFactoryInterface, l_hashtable, l_x, l_y, l_z);
    RETURN NIL;
END m_getNexInstance_4__pOIII_rO;
PROCEDURE (VAR this: LayerInterfaceFactoryDesc) m_add_1__pO_rV*(l_layerInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

