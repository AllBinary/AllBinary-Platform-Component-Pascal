(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ai*)

(*jclass ArtificialIntelligenceInterfaceFactoryInterfaceFactory extends Object*)
TYPE
  ArtificialIntelligenceInterfaceFactoryInterfaceFactory* = POINTER TO ArtificialIntelligenceInterfaceFactoryInterfaceFactoryDesc;
  ArtificialIntelligenceInterfaceFactoryInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sinit: BOOLEAN;
  ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sv_SINGLETON*: Object;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sget_SINGLETON*(): Object; BEGIN ArtificialIntelligenceInterfaceFactoryInterfaceFactory__clinit(); RETURN ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sv_SINGLETON END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sget_SINGLETON;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sset_SINGLETON*(v: Object): Object; BEGIN ArtificialIntelligenceInterfaceFactoryInterfaceFactory__clinit(); ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sv_SINGLETON := v; RETURN v END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sset_SINGLETON;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__clinit*();
BEGIN
    IF ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sinit THEN RETURN END;
    ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sv_SINGLETON := ArtificialIntelligenceInterfaceFactoryInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__clinit;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__initFields*(this: ArtificialIntelligenceInterfaceFactoryInterfaceFactory);
BEGIN
    this.f_list := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__initFields;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__init_0__p*(this: ArtificialIntelligenceInterfaceFactoryInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ArtificialIntelligenceInterfaceFactoryInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__init_0__p;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__new_0__p*(): Object;
  VAR this: ArtificialIntelligenceInterfaceFactoryInterfaceFactory;
BEGIN
    ArtificialIntelligenceInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArtificialIntelligenceInterfaceFactoryInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__new_0__p;
PROCEDURE (VAR this: ArtificialIntelligenceInterfaceFactoryInterfaceFactoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE ArtificialIntelligenceInterfaceFactoryInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    ArtificialIntelligenceInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ArtificialIntelligenceInterfaceFactoryInterfaceFactory__sget_SINGLETON();
    RETURN NIL;
END ArtificialIntelligenceInterfaceFactoryInterfaceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ArtificialIntelligenceInterfaceFactoryInterfaceFactoryDesc) m_getInstanceFromCollection_1__pO_rO*(l_hashtable: Object): Object, EXTENSIBLE;
  VAR
    l_typeInteger: Object;
    l_type: INTEGER;
    l_artificialIntelligenceInterfaceFactoryInterface: Object;
BEGIN
        l_typeInteger := jcast_Integer(jm_get_1__hO__cABHashtable(l_hashtable, BasicAI__sget_ID()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_type := jm_intValue_0__h__cInteger(l_typeInteger);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_artificialIntelligenceInterfaceFactoryInterface := jcast_ArtificialIntelligenceInterfaceFactoryInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), (l_type - 1)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_artificialIntelligenceInterfaceFactoryInterface;
    RETURN NIL;
END m_getInstanceFromCollection_1__pO_rO;
PROCEDURE (VAR this: ArtificialIntelligenceInterfaceFactoryInterfaceFactoryDesc) m_add_1__pO_rV*(l_artificialIntelligenceInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_artificialIntelligenceInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

