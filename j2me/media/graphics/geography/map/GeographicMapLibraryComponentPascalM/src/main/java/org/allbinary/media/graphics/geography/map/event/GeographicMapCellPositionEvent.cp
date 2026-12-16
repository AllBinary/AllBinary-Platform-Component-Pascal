(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.event*)

(*jclass GeographicMapCellPositionEvent extends AllBinaryEventObject*)
TYPE
  GeographicMapCellPositionEvent* = POINTER TO GeographicMapCellPositionEventDesc;
  GeographicMapCellPositionEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_geographicMapCellPosition*: Object;
  END;
VAR
  GeographicMapCellPositionEvent__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPositionEvent__clinit*();
BEGIN
    IF GeographicMapCellPositionEvent__sinit THEN RETURN END;
    GeographicMapCellPositionEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEvent__clinit;
PROCEDURE GeographicMapCellPositionEvent__initFields*(this: GeographicMapCellPositionEvent);
BEGIN
    this.f_geographicMapCellPosition := jgetf_NONE__cCellPositionFactory(CellPositionFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEvent__initFields;
PROCEDURE GeographicMapCellPositionEvent__init_2__pOO*(this: GeographicMapCellPositionEvent; l_anyType: Object; l_geographicMapCellPosition: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellPositionEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapCellPosition := l_geographicMapCellPosition;
END GeographicMapCellPositionEvent__init_2__pOO;
PROCEDURE GeographicMapCellPositionEvent__new_2__pOO*(l_anyType: Object; l_geographicMapCellPosition: Object): Object;
  VAR this: GeographicMapCellPositionEvent;
BEGIN
    GeographicMapCellPositionEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionEvent__init_2__pOO(this, l_anyType, l_geographicMapCellPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionEvent__new_2__pOO;
PROCEDURE (VAR this: GeographicMapCellPositionEventDesc) m_init_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        GeographicMapCellPositionEvent__u_setSource_1__hO(this.jself, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventDesc) m_setGeographicMapCellPosition_1__pO_rV*(l_geographicMapCellPosition_j1: Object), EXTENSIBLE;
BEGIN
        this.f_geographicMapCellPosition := l_geographicMapCellPosition_j1;
END m_setGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventDesc) m_getGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_GeographicMapCellPosition(this.f_geographicMapCellPosition);
    RETURN NIL;
END m_getGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPositionEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("CellPositionEvent: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nGeographicMapCellPosition: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), GeographicMapCellPositionEvent__u_getGeographicMapCellPosition_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

