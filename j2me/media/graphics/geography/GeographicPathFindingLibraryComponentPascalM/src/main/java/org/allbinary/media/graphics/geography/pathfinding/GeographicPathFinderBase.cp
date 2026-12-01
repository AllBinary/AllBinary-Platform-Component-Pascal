(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass GeographicPathFinderBase extends Object*)
TYPE
  GeographicPathFinderBase* = POINTER TO GeographicPathFinderBaseDesc;
  GeographicPathFinderBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  GeographicPathFinderBase__sinit: BOOLEAN;
  GeographicPathFinderBase__sv_NULL_GEOGRAPHIC_PATH_FINDER_BASE*: Object;
PROCEDURE GeographicPathFinderBase__sget_NULL_GEOGRAPHIC_PATH_FINDER_BASE*(): Object; BEGIN GeographicPathFinderBase__clinit(); RETURN GeographicPathFinderBase__sv_NULL_GEOGRAPHIC_PATH_FINDER_BASE END GeographicPathFinderBase__sget_NULL_GEOGRAPHIC_PATH_FINDER_BASE;
PROCEDURE GeographicPathFinderBase__sset_NULL_GEOGRAPHIC_PATH_FINDER_BASE*(v: Object): Object; BEGIN GeographicPathFinderBase__clinit(); GeographicPathFinderBase__sv_NULL_GEOGRAPHIC_PATH_FINDER_BASE := v; RETURN v END GeographicPathFinderBase__sset_NULL_GEOGRAPHIC_PATH_FINDER_BASE;
PROCEDURE GeographicPathFinderBase__clinit*();
BEGIN
    IF GeographicPathFinderBase__sinit THEN RETURN END;
    GeographicPathFinderBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicPathFinderBase__sv_NULL_GEOGRAPHIC_PATH_FINDER_BASE := GeographicPathFinderBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicPathFinderBase__clinit;
PROCEDURE GeographicPathFinderBase__initFields*(this: GeographicPathFinderBase);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicPathFinderBase__initFields;
PROCEDURE GeographicPathFinderBase__init_0__p*(this: GeographicPathFinderBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicPathFinderBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicPathFinderBase__init_0__p;
PROCEDURE GeographicPathFinderBase__new_0__p*(): Object;
  VAR this: GeographicPathFinderBase;
BEGIN
    GeographicPathFinderBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicPathFinderBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicPathFinderBase__new_0__p;
PROCEDURE (VAR this: GeographicPathFinderBaseDesc) m_searchTotalPath_3__pOOI_rO*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_totalPaths: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_searchTotalPath_3__pOOI_rO;
PROCEDURE (VAR this: GeographicPathFinderBaseDesc) m_searchTotalPathN_4__pOOIO_rO*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_totalPaths: INTEGER; l_multipassState: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_searchTotalPathN_4__pOOIO_rO;

