(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathCacheFactory extends Object*)
TYPE
  PathCacheFactory* = POINTER TO PathCacheFactoryDesc;
  PathCacheFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicArrayListUtil*: Object;
    f_hashtable*: Object;
  END;
VAR
  PathCacheFactory__sinit: BOOLEAN;
  PathCacheFactory__sv_pathFactory*: Object;
PROCEDURE PathCacheFactory__sget_pathFactory*(): Object; BEGIN PathCacheFactory__clinit(); RETURN PathCacheFactory__sv_pathFactory END PathCacheFactory__sget_pathFactory;
PROCEDURE PathCacheFactory__sset_pathFactory*(v: Object): Object; BEGIN PathCacheFactory__clinit(); PathCacheFactory__sv_pathFactory := v; RETURN v END PathCacheFactory__sset_pathFactory;
PROCEDURE PathCacheFactory__clinit*();
BEGIN
    IF PathCacheFactory__sinit THEN RETURN END;
    PathCacheFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathCacheFactory__sv_pathFactory := PathCacheFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathCacheFactory__clinit;
PROCEDURE PathCacheFactory__initFields*(this: PathCacheFactory);
BEGIN
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PathCacheFactory__initFields;
PROCEDURE PathCacheFactory__init_0__p*(this: PathCacheFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathCacheFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathCacheFactory__init_0__p;
PROCEDURE PathCacheFactory__new_0__p*(): Object;
  VAR this: PathCacheFactory;
BEGIN
    PathCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathCacheFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathCacheFactory__new_0__p;
PROCEDURE PathCacheFactory__s_getInstance_0__p*(): Object;
BEGIN
    PathCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathCacheFactory__sget_pathFactory();
    RETURN NIL;
END PathCacheFactory__s_getInstance_0__p;
PROCEDURE (VAR this: PathCacheFactoryDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cABHashtable(this.f_hashtable);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: PathCacheFactoryDesc) m_add_2__pOO_rV*(l_pathId: Object; l_list: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hOO__cABHashtable(this.f_hashtable, l_pathId, l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pOO_rV;
PROCEDURE (VAR this: PathCacheFactoryDesc) m_remove_1__pO_rV*(l_pathId: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cABHashtable(this.f_hashtable, l_pathId);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: PathCacheFactoryDesc) m_removeAll_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cABHashtable(this.f_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cABHashtable(this.f_hashtable) > 0) THEN
            jr_throw(Exception__new_1__hT(jr_str("Did not clear")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAll_0__p_rV;
PROCEDURE (VAR this: PathCacheFactoryDesc) m_getOrCreate_1__pO_rO*(l_pathIdInteger: Object): Object, EXTENSIBLE;
  VAR
    l_listCanBeNull: Object;
BEGIN
        l_listCanBeNull := jm_get_1__hO__cABHashtable(this.f_hashtable, l_pathIdInteger);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_listCanBeNull = NIL) THEN
            l_listCanBeNull := jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicArrayList(l_listCanBeNull);
    RETURN NIL;
END m_getOrCreate_1__pO_rO;

