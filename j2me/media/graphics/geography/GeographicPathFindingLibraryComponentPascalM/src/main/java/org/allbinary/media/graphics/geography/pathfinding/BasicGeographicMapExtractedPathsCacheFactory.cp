(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass BasicGeographicMapExtractedPathsCacheFactory extends BaseBasicArrayListCache*)
TYPE
  BasicGeographicMapExtractedPathsCacheFactory* = POINTER TO BasicGeographicMapExtractedPathsCacheFactoryDesc;
  BasicGeographicMapExtractedPathsCacheFactoryDesc* = EXTENSIBLE RECORD (BaseBasicArrayListCacheDesc)
    f_maxConcurrentPaths*: INTEGER;
    f_maxPaths*: INTEGER;
  END;
VAR
  BasicGeographicMapExtractedPathsCacheFactory__sinit: BOOLEAN;
  BasicGeographicMapExtractedPathsCacheFactory__sv_instance*: Object;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__sget_instance*(): Object; BEGIN BasicGeographicMapExtractedPathsCacheFactory__clinit(); RETURN BasicGeographicMapExtractedPathsCacheFactory__sv_instance END BasicGeographicMapExtractedPathsCacheFactory__sget_instance;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__sset_instance*(v: Object): Object; BEGIN BasicGeographicMapExtractedPathsCacheFactory__clinit(); BasicGeographicMapExtractedPathsCacheFactory__sv_instance := v; RETURN v END BasicGeographicMapExtractedPathsCacheFactory__sset_instance;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__clinit*();
BEGIN
    IF BasicGeographicMapExtractedPathsCacheFactory__sinit THEN RETURN END;
    BasicGeographicMapExtractedPathsCacheFactory__sinit := TRUE;
    BaseBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapExtractedPathsCacheFactory__sv_instance := BasicGeographicMapExtractedPathsCacheFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapExtractedPathsCacheFactory__clinit;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__initFields*(this: BasicGeographicMapExtractedPathsCacheFactory);
BEGIN
END BasicGeographicMapExtractedPathsCacheFactory__initFields;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicGeographicMapExtractedPathsCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicGeographicMapExtractedPathsCacheFactory__sget_instance();
    RETURN NIL;
END BasicGeographicMapExtractedPathsCacheFactory__s_getInstance_0__p;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__init_0__p*(this: BasicGeographicMapExtractedPathsCacheFactory);
BEGIN
    BaseBasicArrayListCache__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapExtractedPathsCacheFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapExtractedPathsCacheFactory__init_0__p;
PROCEDURE BasicGeographicMapExtractedPathsCacheFactory__new_0__p*(): Object;
  VAR this: BasicGeographicMapExtractedPathsCacheFactory;
BEGIN
    BasicGeographicMapExtractedPathsCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGeographicMapExtractedPathsCacheFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGeographicMapExtractedPathsCacheFactory__new_0__p;
PROCEDURE (VAR this: BasicGeographicMapExtractedPathsCacheFactoryDesc) m_init_2__pII_rV*(l_maxConcurrentPaths: INTEGER; l_maxPaths: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF (l_maxConcurrentPaths # this.f_maxConcurrentPaths) THEN
            l_index := l_maxConcurrentPaths;
            WHILE (l_index >= this.f_maxConcurrentPaths) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(this.f_list, BasicArrayListS__new_1__hI(l_maxPaths));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_maxConcurrentPaths := l_maxConcurrentPaths;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxPaths := l_maxPaths;
END m_init_2__pII_rV;
PROCEDURE (VAR this: BasicGeographicMapExtractedPathsCacheFactoryDesc) m_getPaths_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_list) > 0) THEN
            RETURN jcast_BasicArrayList(jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0));
        ELSE
            RETURN BasicArrayListS__new_1__hI(this.f_maxPaths);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPaths_0__p_rO;
PROCEDURE (VAR this: BasicGeographicMapExtractedPathsCacheFactoryDesc) m_release_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_release_1__hO__cBasicGeographicMapExtractedPathCacheFactory(BasicGeographicMapExtractedPathCacheFactory__s_getInstance_0__h(), jcast_BasicArrayList(jm_get_1__hI__cBasicArrayList(l_list, l_index)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_release_1__pO_rV;

