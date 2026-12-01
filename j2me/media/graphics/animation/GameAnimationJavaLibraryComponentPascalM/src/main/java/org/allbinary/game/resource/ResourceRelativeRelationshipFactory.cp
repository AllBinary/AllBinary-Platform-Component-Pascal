(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.resource*)

(*jclass ResourceRelativeRelationshipFactory extends Object implements ResourceRelativeRelationshipFactoryInterface*)
TYPE
  ResourceRelativeRelationshipFactory* = POINTER TO ResourceRelativeRelationshipFactoryDesc;
  ResourceRelativeRelationshipFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicArrayListUtil*: Object;
    f_hashtable*: Object;
    f_initialized*: BOOLEAN;
  END;
VAR
  ResourceRelativeRelationshipFactory__sinit: BOOLEAN;
PROCEDURE ResourceRelativeRelationshipFactory__clinit*();
BEGIN
    IF ResourceRelativeRelationshipFactory__sinit THEN RETURN END;
    ResourceRelativeRelationshipFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResourceRelativeRelationshipFactory__clinit;
PROCEDURE ResourceRelativeRelationshipFactory__initFields*(this: ResourceRelativeRelationshipFactory);
BEGIN
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ResourceRelativeRelationshipFactory__initFields;
PROCEDURE ResourceRelativeRelationshipFactory__init_0__p*(this: ResourceRelativeRelationshipFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResourceRelativeRelationshipFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ResourceRelativeRelationshipFactory__init_0__p;
PROCEDURE ResourceRelativeRelationshipFactory__new_0__p*(): Object;
  VAR this: ResourceRelativeRelationshipFactory;
BEGIN
    ResourceRelativeRelationshipFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResourceRelativeRelationshipFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResourceRelativeRelationshipFactory__new_0__p;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_init_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        ResourceRelativeRelationshipFactory__u_setInitialized_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_getResourceRelativeRelationshipList_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_listCanBeNull: Object;
BEGIN
        l_listCanBeNull := jm_get_1__hT__cABHashtable(this.f_hashtable, l_resource);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_listCanBeNull = NIL) THEN
            RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicArrayList(l_listCanBeNull);
    RETURN NIL;
END m_getResourceRelativeRelationshipList_1__pT_rO;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_addResourceRelativeRelationship_2__pTO_rV*(l_resource: Object; l_hardPoint: Object), EXTENSIBLE;
  VAR
    l_list: Object;
BEGIN
        l_list := ResourceRelativeRelationshipFactory__u_getResourceRelativeRelationshipList_1__hT(this.jself, l_resource);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_list = jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(l_list, l_hardPoint);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cABHashtable(this.f_hashtable, l_resource, l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_addResourceRelativeRelationship_2__pTO_rV;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_isLoadingLevel_1__pI_rZ*(l_level: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isLoadingLevel_1__pI_rZ;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_isFeature_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isFeature_0__p_rZ;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_setInitialized_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_initialized := l_initialized;
END m_setInitialized_1__pZ_rV;
PROCEDURE (VAR this: ResourceRelativeRelationshipFactoryDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_initialized;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;

