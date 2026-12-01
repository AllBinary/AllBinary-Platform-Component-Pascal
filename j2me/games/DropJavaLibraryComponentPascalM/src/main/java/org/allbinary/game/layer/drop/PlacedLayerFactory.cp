(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.drop*)

(*jclass PlacedLayerFactory extends Object*)
TYPE
  PlacedLayerFactory* = POINTER TO PlacedLayerFactoryDesc;
  PlacedLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  PlacedLayerFactory__sinit: BOOLEAN;
  PlacedLayerFactory__sv_instance*: Object;
PROCEDURE PlacedLayerFactory__sget_instance*(): Object; BEGIN PlacedLayerFactory__clinit(); RETURN PlacedLayerFactory__sv_instance END PlacedLayerFactory__sget_instance;
PROCEDURE PlacedLayerFactory__sset_instance*(v: Object): Object; BEGIN PlacedLayerFactory__clinit(); PlacedLayerFactory__sv_instance := v; RETURN v END PlacedLayerFactory__sset_instance;
PROCEDURE PlacedLayerFactory__clinit*();
BEGIN
    IF PlacedLayerFactory__sinit THEN RETURN END;
    PlacedLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlacedLayerFactory__sv_instance := PlacedLayerFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlacedLayerFactory__clinit;
PROCEDURE PlacedLayerFactory__initFields*(this: PlacedLayerFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlacedLayerFactory__initFields;
PROCEDURE PlacedLayerFactory__init_0__p*(this: PlacedLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlacedLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlacedLayerFactory__init_0__p;
PROCEDURE PlacedLayerFactory__new_0__p*(): Object;
  VAR this: PlacedLayerFactory;
BEGIN
    PlacedLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlacedLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlacedLayerFactory__new_0__p;
PROCEDURE (VAR this: PlacedLayerFactoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE PlacedLayerFactory__s_getInstance_0__p*(): Object;
BEGIN
    PlacedLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PlacedLayerFactory__sget_instance();
    RETURN NIL;
END PlacedLayerFactory__s_getInstance_0__p;
PROCEDURE (VAR this: PlacedLayerFactoryDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_list);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: PlacedLayerFactoryDesc) m_getRandomInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_AllBinaryLayerFactoryInterface(jm_getRandom_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_list));
    RETURN NIL;
END m_getRandomInstance_0__p_rO;
PROCEDURE (VAR this: PlacedLayerFactoryDesc) m_add_1__pO_rV*(l_layerInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

