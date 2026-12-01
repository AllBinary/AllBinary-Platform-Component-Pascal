(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointRunnableSelectedLogHelper extends WaypointRunnableLogHelper*)
TYPE
  WaypointRunnableSelectedLogHelper* = POINTER TO WaypointRunnableSelectedLogHelperDesc;
  WaypointRunnableSelectedLogHelperDesc* = EXTENSIBLE RECORD (WaypointRunnableLogHelperDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  WaypointRunnableSelectedLogHelper__sinit: BOOLEAN;
  WaypointRunnableSelectedLogHelper__sv_instanceC*: Object;
PROCEDURE WaypointRunnableSelectedLogHelper__sget_instanceC*(): Object; BEGIN WaypointRunnableSelectedLogHelper__clinit(); RETURN WaypointRunnableSelectedLogHelper__sv_instanceC END WaypointRunnableSelectedLogHelper__sget_instanceC;
PROCEDURE WaypointRunnableSelectedLogHelper__sset_instanceC*(v: Object): Object; BEGIN WaypointRunnableSelectedLogHelper__clinit(); WaypointRunnableSelectedLogHelper__sv_instanceC := v; RETURN v END WaypointRunnableSelectedLogHelper__sset_instanceC;
PROCEDURE WaypointRunnableSelectedLogHelper__clinit*();
BEGIN
    IF WaypointRunnableSelectedLogHelper__sinit THEN RETURN END;
    WaypointRunnableSelectedLogHelper__sinit := TRUE;
    WaypointRunnableLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointRunnableSelectedLogHelper__sv_instanceC := WaypointRunnableSelectedLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointRunnableSelectedLogHelper__clinit;
PROCEDURE WaypointRunnableSelectedLogHelper__initFields*(this: WaypointRunnableSelectedLogHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointRunnableSelectedLogHelper__initFields;
PROCEDURE WaypointRunnableSelectedLogHelper__init_0__p*(this: WaypointRunnableSelectedLogHelper);
BEGIN
    WaypointRunnableLogHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointRunnableSelectedLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointRunnableSelectedLogHelper__init_0__p;
PROCEDURE WaypointRunnableSelectedLogHelper__new_0__p*(): Object;
  VAR this: WaypointRunnableSelectedLogHelper;
BEGIN
    WaypointRunnableSelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointRunnableSelectedLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointRunnableSelectedLogHelper__new_0__p;
PROCEDURE WaypointRunnableSelectedLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    WaypointRunnableSelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WaypointRunnableSelectedLogHelper__sget_instanceC();
    RETURN NIL;
END WaypointRunnableSelectedLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: WaypointRunnableSelectedLogHelperDesc) m_start_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_start_1__pO_rV;
PROCEDURE (VAR this: WaypointRunnableSelectedLogHelperDesc) m_end_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_end_1__pO_rV;

