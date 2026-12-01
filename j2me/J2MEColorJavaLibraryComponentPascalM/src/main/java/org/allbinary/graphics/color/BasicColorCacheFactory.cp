(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColorCacheFactory extends Object*)
TYPE
  BasicColorCacheFactory* = POINTER TO BasicColorCacheFactoryDesc;
  BasicColorCacheFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_hashtable*: Object;
  END;
VAR
  BasicColorCacheFactory__sinit: BOOLEAN;
  BasicColorCacheFactory__sv_instance*: Object;
PROCEDURE BasicColorCacheFactory__sget_instance*(): Object; BEGIN BasicColorCacheFactory__clinit(); RETURN BasicColorCacheFactory__sv_instance END BasicColorCacheFactory__sget_instance;
PROCEDURE BasicColorCacheFactory__sset_instance*(v: Object): Object; BEGIN BasicColorCacheFactory__clinit(); BasicColorCacheFactory__sv_instance := v; RETURN v END BasicColorCacheFactory__sset_instance;
PROCEDURE BasicColorCacheFactory__clinit*();
BEGIN
    IF BasicColorCacheFactory__sinit THEN RETURN END;
    BasicColorCacheFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicColorCacheFactory__sv_instance := BasicColorCacheFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicColorCacheFactory__clinit;
PROCEDURE BasicColorCacheFactory__initFields*(this: BasicColorCacheFactory);
BEGIN
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicColorCacheFactory__initFields;
PROCEDURE BasicColorCacheFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicColorCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicColorCacheFactory__sget_instance();
    RETURN NIL;
END BasicColorCacheFactory__s_getInstance_0__p;
PROCEDURE BasicColorCacheFactory__init_0__p*(this: BasicColorCacheFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColorCacheFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicColorCacheFactory__init_0__p;
PROCEDURE BasicColorCacheFactory__new_0__p*(): Object;
  VAR this: BasicColorCacheFactory;
BEGIN
    BasicColorCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColorCacheFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColorCacheFactory__new_0__p;
PROCEDURE (VAR this: BasicColorCacheFactoryDesc) m_add_1__pO_rV*(l_basicDefaultColor: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hOO__cABHashtable(this.f_hashtable, Integer__new_1__hI(jm_intValue_0__h__cBasicColor(l_basicDefaultColor)), l_basicDefaultColor);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: BasicColorCacheFactoryDesc) m_getAndOrCreate_1__pO_rO*(l_integer: Object): Object, EXTENSIBLE;
  VAR
    l_basicColor: Object;
BEGIN
        l_basicColor := jcast_BasicColor(jm_get_1__hO__cABHashtable(this.f_hashtable, l_integer));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_basicColor = NIL) THEN
            l_basicColor := jm_createInstance_1__hI__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h(), jm_intValue_0__h__cInteger(l_integer));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cABHashtable(this.f_hashtable, l_integer, l_basicColor);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_basicColor;
    RETURN NIL;
END m_getAndOrCreate_1__pO_rO;

