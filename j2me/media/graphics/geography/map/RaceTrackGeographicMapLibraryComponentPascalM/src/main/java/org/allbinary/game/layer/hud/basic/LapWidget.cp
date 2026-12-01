(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.hud.basic*)

(*jclass LapWidget extends BasicHud*)
TYPE
  LapWidget* = POINTER TO LapWidgetDesc;
  LapWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_LAP_STR*: Object;
    f_OF_STR*: Object;
    f_string*: Object;
  END;
VAR
  LapWidget__sinit: BOOLEAN;
PROCEDURE LapWidget__clinit*();
BEGIN
    IF LapWidget__sinit THEN RETURN END;
    LapWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LapWidget__clinit;
PROCEDURE LapWidget__initFields*(this: LapWidget);
BEGIN
    this.f_LAP_STR := jr_str("Lap ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OF_STR := jr_str(" of ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_string := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END LapWidget__initFields;
PROCEDURE LapWidget__init_3__pIIO*(this: LapWidget; l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, 2, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        LapWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 15;
        this.f_updateMaxWidth := 40;
END LapWidget__init_3__pIIO;
PROCEDURE LapWidget__new_3__pIIO*(l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object): Object;
  VAR this: LapWidget;
BEGIN
    LapWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LapWidget__init_3__pIIO(this, l_location, l_direction, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LapWidget__new_3__pIIO;
PROCEDURE (VAR this: LapWidgetDesc) m_update_1__pO_rV*(l_lapInfo: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LAP_STR);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getCurrentLap_0__h__cLapInfo(l_lapInfo));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_OF_STR);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getTotalLaps_0__h__cLapInfo(l_lapInfo));
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: LapWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        LapWidget__super_paintString_2__hOT(this.jself, l_graphics, this.f_string);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

