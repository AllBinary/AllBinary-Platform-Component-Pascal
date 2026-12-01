(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.drop*)

(*jclass DropLayerFactory extends Object*)
TYPE
  DropLayerFactory* = POINTER TO DropLayerFactoryDesc;
  DropLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  DropLayerFactory__sinit: BOOLEAN;
  DropLayerFactory__sv_DROP_LAYER_FACTORY*: Object;
PROCEDURE DropLayerFactory__sget_DROP_LAYER_FACTORY*(): Object; BEGIN DropLayerFactory__clinit(); RETURN DropLayerFactory__sv_DROP_LAYER_FACTORY END DropLayerFactory__sget_DROP_LAYER_FACTORY;
PROCEDURE DropLayerFactory__sset_DROP_LAYER_FACTORY*(v: Object): Object; BEGIN DropLayerFactory__clinit(); DropLayerFactory__sv_DROP_LAYER_FACTORY := v; RETURN v END DropLayerFactory__sset_DROP_LAYER_FACTORY;
PROCEDURE DropLayerFactory__clinit*();
BEGIN
    IF DropLayerFactory__sinit THEN RETURN END;
    DropLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DropLayerFactory__sv_DROP_LAYER_FACTORY := DropLayerFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DropLayerFactory__clinit;
PROCEDURE DropLayerFactory__initFields*(this: DropLayerFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DropLayerFactory__initFields;
PROCEDURE DropLayerFactory__init_0__p*(this: DropLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DropLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DropLayerFactory__init_0__p;
PROCEDURE DropLayerFactory__new_0__p*(): Object;
  VAR this: DropLayerFactory;
BEGIN
    DropLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DropLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DropLayerFactory__new_0__p;
PROCEDURE (VAR this: DropLayerFactoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE DropLayerFactory__s_getInstance_0__p*(): Object;
BEGIN
    DropLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DropLayerFactory__sget_DROP_LAYER_FACTORY();
    RETURN NIL;
END DropLayerFactory__s_getInstance_0__p;
PROCEDURE (VAR this: DropLayerFactoryDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_list);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: DropLayerFactoryDesc) m_getRandomInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_PickedUpLayerInterfaceFactoryInterface(jm_getRandom_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_list));
    RETURN NIL;
END m_getRandomInstance_0__p_rO;
PROCEDURE (VAR this: DropLayerFactoryDesc) m_add_1__pO_rV*(l_layerInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: DropLayerFactoryDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

