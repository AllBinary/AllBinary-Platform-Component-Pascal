(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.event*)

(*jclass GeographicMapCellPositionEventUtil extends Object*)
TYPE
  GeographicMapCellPositionEventUtil* = POINTER TO GeographicMapCellPositionEventUtilDesc;
  GeographicMapCellPositionEventUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_geographicMapCellPositionEvent*: Object;
    f_geographicMapCellPositionEventHandler*: Object;
  END;
VAR
  GeographicMapCellPositionEventUtil__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPositionEventUtil__clinit*();
BEGIN
    IF GeographicMapCellPositionEventUtil__sinit THEN RETURN END;
    GeographicMapCellPositionEventUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEventUtil__clinit;
PROCEDURE GeographicMapCellPositionEventUtil__initFields*(this: GeographicMapCellPositionEventUtil);
BEGIN
    this.f_geographicMapCellPositionEventHandler := GeographicMapCellPositionEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEventUtil__initFields;
PROCEDURE GeographicMapCellPositionEventUtil__init_1__pO*(this: GeographicMapCellPositionEventUtil; l_anyType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionEventUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapCellPositionEvent := GeographicMapCellPositionEvent__new_2__hOO(l_anyType, jgetf_NONE__cCellPositionFactory(CellPositionFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEventUtil__init_1__pO;
PROCEDURE GeographicMapCellPositionEventUtil__new_1__pO*(l_anyType: Object): Object;
  VAR this: GeographicMapCellPositionEventUtil;
BEGIN
    GeographicMapCellPositionEventUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionEventUtil__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionEventUtil__new_1__pO;
PROCEDURE (VAR this: GeographicMapCellPositionEventUtilDesc) m_update_1__pO_rV*(l_geographicMapCellPositionTracking: Object), EXTENSIBLE;
BEGIN
        jm_setGeographicMapCellPosition_1__hO__cGeographicMapCellPositionEvent(this.f_geographicMapCellPositionEvent, jm_getCurrentGeographicMapCellPosition_0__h__cGeographicMapCellPositionTracking(l_geographicMapCellPositionTracking));
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cGeographicMapCellPositionEventHandler(this.f_geographicMapCellPositionEventHandler, this.f_geographicMapCellPositionEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventUtilDesc) m_remove_1__pO_rV*(l_geographicMapCellPositionTracking: Object), EXTENSIBLE;
BEGIN
        jm_setGeographicMapCellPosition_1__hO__cGeographicMapCellPositionEvent(this.f_geographicMapCellPositionEvent, jm_getCurrentGeographicMapCellPosition_0__h__cGeographicMapCellPositionTracking(l_geographicMapCellPositionTracking));
        IF jr_exc # NIL THEN RETURN END;
        jm_fireRemoveEvent_1__hO__cGeographicMapCellPositionEventHandler(this.f_geographicMapCellPositionEventHandler, this.f_geographicMapCellPositionEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;

