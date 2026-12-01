(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass CountedPickedUpLayerInterfaceFactoryPool extends Object*)
TYPE
  CountedPickedUpLayerInterfaceFactoryPool* = POINTER TO CountedPickedUpLayerInterfaceFactoryPoolDesc;
  CountedPickedUpLayerInterfaceFactoryPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  CountedPickedUpLayerInterfaceFactoryPool__sinit: BOOLEAN;
  CountedPickedUpLayerInterfaceFactoryPool__sv_SINGLETON*: Object;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__sget_SINGLETON*(): Object; BEGIN CountedPickedUpLayerInterfaceFactoryPool__clinit(); RETURN CountedPickedUpLayerInterfaceFactoryPool__sv_SINGLETON END CountedPickedUpLayerInterfaceFactoryPool__sget_SINGLETON;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__sset_SINGLETON*(v: Object): Object; BEGIN CountedPickedUpLayerInterfaceFactoryPool__clinit(); CountedPickedUpLayerInterfaceFactoryPool__sv_SINGLETON := v; RETURN v END CountedPickedUpLayerInterfaceFactoryPool__sset_SINGLETON;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__clinit*();
BEGIN
    IF CountedPickedUpLayerInterfaceFactoryPool__sinit THEN RETURN END;
    CountedPickedUpLayerInterfaceFactoryPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CountedPickedUpLayerInterfaceFactoryPool__sv_SINGLETON := CountedPickedUpLayerInterfaceFactoryPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CountedPickedUpLayerInterfaceFactoryPool__clinit;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__initFields*(this: CountedPickedUpLayerInterfaceFactoryPool);
BEGIN
END CountedPickedUpLayerInterfaceFactoryPool__initFields;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__init_0__p*(this: CountedPickedUpLayerInterfaceFactoryPool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CountedPickedUpLayerInterfaceFactoryPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CountedPickedUpLayerInterfaceFactoryPool__init_0__p;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__new_0__p*(): Object;
  VAR this: CountedPickedUpLayerInterfaceFactoryPool;
BEGIN
    CountedPickedUpLayerInterfaceFactoryPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CountedPickedUpLayerInterfaceFactoryPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CountedPickedUpLayerInterfaceFactoryPool__new_0__p;
PROCEDURE (VAR this: CountedPickedUpLayerInterfaceFactoryPoolDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__s_getInstance_0__p*(): Object;
BEGIN
    CountedPickedUpLayerInterfaceFactoryPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CountedPickedUpLayerInterfaceFactoryPool__sget_SINGLETON();
    RETURN NIL;
END CountedPickedUpLayerInterfaceFactoryPool__s_getInstance_0__p;
PROCEDURE CountedPickedUpLayerInterfaceFactoryPool__s_init_0__p*();
BEGIN
    CountedPickedUpLayerInterfaceFactoryPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(CountedPickedUpLayerInterfaceFactoryPool__sget_SINGLETON(), CountedPickedUpLayerInterfaceFactoryPool__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END CountedPickedUpLayerInterfaceFactoryPool__s_init_0__p;

