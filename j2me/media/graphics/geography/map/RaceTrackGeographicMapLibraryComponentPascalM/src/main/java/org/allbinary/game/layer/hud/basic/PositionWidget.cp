(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.hud.basic*)

(*jclass PositionWidget extends BasicHud*)
TYPE
  PositionWidget* = POINTER TO PositionWidgetDesc;
  PositionWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_position*: INTEGER;
    f_positionString*: Object;
  END;
VAR
  PositionWidget__sinit: BOOLEAN;
PROCEDURE PositionWidget__clinit*();
BEGIN
    IF PositionWidget__sinit THEN RETURN END;
    PositionWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PositionWidget__clinit;
PROCEDURE PositionWidget__initFields*(this: PositionWidget);
BEGIN
    this.f_positionString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PositionWidget__initFields;
PROCEDURE PositionWidget__init_4__pIIIO*(this: PositionWidget; l_position: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, 2, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        PositionWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 10;
        this.f_updateMaxWidth := 40;
END PositionWidget__init_4__pIIIO;
PROCEDURE PositionWidget__new_4__pIIIO*(l_position: INTEGER; l_location: INTEGER; l_direction: INTEGER; l_basicColor: Object): Object;
  VAR this: PositionWidget;
BEGIN
    PositionWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PositionWidget__init_4__pIIIO(this, l_position, l_location, l_direction, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PositionWidget__new_4__pIIIO;
PROCEDURE (VAR this: PositionWidgetDesc) m_get_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_position;
    RETURN 0;
END m_get_0__p_rI;
PROCEDURE (VAR this: PositionWidgetDesc) m_set_1__pI_rV*(l_position: INTEGER), EXTENSIBLE;
BEGIN
        this.f_position := l_position;
        this.f_positionString := PositionWidget__s_toString_1__hI(PositionWidget__u_get_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pI_rV;
PROCEDURE (VAR this: PositionWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        PositionWidget__super_paintString_2__hOT(this.jself, l_graphics, this.f_positionString);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE PositionWidget__s_toString_1__pI*(l_position: INTEGER): Object;
  VAR
    l_stringBuffer: Object;
BEGIN
    PositionWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, Integer__s_toString_1__hI(l_position));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_position = 1) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("st"));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_position = 2) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("nd"));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_position = 3) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("rd"));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("th"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END PositionWidget__s_toString_1__pI;

