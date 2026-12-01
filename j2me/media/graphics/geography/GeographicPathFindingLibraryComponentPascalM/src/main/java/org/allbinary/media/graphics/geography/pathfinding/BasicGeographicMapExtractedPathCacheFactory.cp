(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass BasicGeographicMapExtractedPathCacheFactory extends BaseBasicArrayListCache*)
TYPE
  BasicGeographicMapExtractedPathCacheFactory* = POINTER TO BasicGeographicMapExtractedPathCacheFactoryDesc;
  BasicGeographicMapExtractedPathCacheFactoryDesc* = EXTENSIBLE RECORD (BaseBasicArrayListCacheDesc)
    f_maxConcurrentPaths*: INTEGER;
    f_maxPaths*: INTEGER;
  END;
VAR
  BasicGeographicMapExtractedPathCacheFactory__sinit: BOOLEAN;
  BasicGeographicMapExtractedPathCacheFactory__sv_instance*: Object;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__sget_instance*(): Object; BEGIN BasicGeographicMapExtractedPathCacheFactory__clinit(); RETURN BasicGeographicMapExtractedPathCacheFactory__sv_instance END BasicGeographicMapExtractedPathCacheFactory__sget_instance;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__sset_instance*(v: Object): Object; BEGIN BasicGeographicMapExtractedPathCacheFactory__clinit(); BasicGeographicMapExtractedPathCacheFactory__sv_instance := v; RETURN v END BasicGeographicMapExtractedPathCacheFactory__sset_instance;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__clinit*();
BEGIN
    IF BasicGeographicMapExtractedPathCacheFactory__sinit THEN RETURN END;
    BasicGeographicMapExtractedPathCacheFactory__sinit := TRUE;
    BaseBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapExtractedPathCacheFactory__sv_instance := BasicGeographicMapExtractedPathCacheFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapExtractedPathCacheFactory__clinit;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__initFields*(this: BasicGeographicMapExtractedPathCacheFactory);
BEGIN
END BasicGeographicMapExtractedPathCacheFactory__initFields;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicGeographicMapExtractedPathCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicGeographicMapExtractedPathCacheFactory__sget_instance();
    RETURN NIL;
END BasicGeographicMapExtractedPathCacheFactory__s_getInstance_0__p;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__init_0__p*(this: BasicGeographicMapExtractedPathCacheFactory);
BEGIN
    BaseBasicArrayListCache__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGeographicMapExtractedPathCacheFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGeographicMapExtractedPathCacheFactory__init_0__p;
PROCEDURE BasicGeographicMapExtractedPathCacheFactory__new_0__p*(): Object;
  VAR this: BasicGeographicMapExtractedPathCacheFactory;
BEGIN
    BasicGeographicMapExtractedPathCacheFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGeographicMapExtractedPathCacheFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGeographicMapExtractedPathCacheFactory__new_0__p;
PROCEDURE (VAR this: BasicGeographicMapExtractedPathCacheFactoryDesc) m_init_2__pII_rV*(l_maxConcurrentPaths: INTEGER; l_maxPaths: INTEGER), EXTENSIBLE;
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
PROCEDURE (VAR this: BasicGeographicMapExtractedPathCacheFactoryDesc) m_getPath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_list) > 0) THEN
            RETURN jcast_BasicArrayList(jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0));
        ELSE
            RETURN BasicArrayListS__new_1__hI(this.f_maxPaths);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPath_0__p_rO;
PROCEDURE (VAR this: BasicGeographicMapExtractedPathCacheFactoryDesc) m_release_1__pO_rV*(l_list: Object), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_release_1__pO_rV;

