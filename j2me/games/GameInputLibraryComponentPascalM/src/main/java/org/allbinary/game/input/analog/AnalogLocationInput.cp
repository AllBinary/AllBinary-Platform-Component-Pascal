(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.analog*)

(*jclass AnalogLocationInput extends Object*)
TYPE
  AnalogLocationInput* = POINTER TO AnalogLocationInputDesc;
  AnalogLocationInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_playerId*: INTEGER;
    f_customGPoint*: Object;
    f_rz*: INTEGER;
    f_rightTrigger*: INTEGER;
    f_leftTrigger*: INTEGER;
  END;
VAR
  AnalogLocationInput__sinit: BOOLEAN;
  AnalogLocationInput__sv_NULL_ANALOG_LOCATION_INPUT*: Object;
PROCEDURE AnalogLocationInput__sget_NULL_ANALOG_LOCATION_INPUT*(): Object; BEGIN AnalogLocationInput__clinit(); RETURN AnalogLocationInput__sv_NULL_ANALOG_LOCATION_INPUT END AnalogLocationInput__sget_NULL_ANALOG_LOCATION_INPUT;
PROCEDURE AnalogLocationInput__sset_NULL_ANALOG_LOCATION_INPUT*(v: Object): Object; BEGIN AnalogLocationInput__clinit(); AnalogLocationInput__sv_NULL_ANALOG_LOCATION_INPUT := v; RETURN v END AnalogLocationInput__sset_NULL_ANALOG_LOCATION_INPUT;
PROCEDURE AnalogLocationInput__clinit*();
BEGIN
    IF AnalogLocationInput__sinit THEN RETURN END;
    AnalogLocationInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnalogLocationInput__sv_NULL_ANALOG_LOCATION_INPUT := AnalogLocationInput__new_1__hI((-1));
    IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInput__clinit;
PROCEDURE AnalogLocationInput__initFields*(this: AnalogLocationInput);
BEGIN
END AnalogLocationInput__initFields;
PROCEDURE AnalogLocationInput__init_1__pI*(this: AnalogLocationInput; l_playerId: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogLocationInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_playerId := l_playerId;
        this.f_customGPoint := CustomGPoint__new_3__hIII(0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInput__init_1__pI;
PROCEDURE AnalogLocationInput__new_1__pI*(l_playerId: INTEGER): Object;
  VAR this: AnalogLocationInput;
BEGIN
    AnalogLocationInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogLocationInput__init_1__pI(this, l_playerId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogLocationInput__new_1__pI;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_getPlayerId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_playerId;
    RETURN 0;
END m_getPlayerId_0__p_rI;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_getCustomGPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_customGPoint;
    RETURN NIL;
END m_getCustomGPoint_0__p_rO;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_getRz_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rz;
    RETURN 0;
END m_getRz_0__p_rI;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_setRz_1__pI_rV*(l_rz: INTEGER), EXTENSIBLE;
BEGIN
        this.f_rz := l_rz;
END m_setRz_1__pI_rV;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_getRightTrigger_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_rightTrigger;
    RETURN 0;
END m_getRightTrigger_0__p_rI;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_setRightTrigger_1__pI_rV*(l_rightTrigger: INTEGER), EXTENSIBLE;
BEGIN
        this.f_rightTrigger := l_rightTrigger;
END m_setRightTrigger_1__pI_rV;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_getLeftTrigger_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_leftTrigger;
    RETURN 0;
END m_getLeftTrigger_0__p_rI;
PROCEDURE (VAR this: AnalogLocationInputDesc) m_setLeftTrigger_1__pI_rV*(l_leftTrigger: INTEGER), EXTENSIBLE;
BEGIN
        this.f_leftTrigger := l_leftTrigger;
END m_setLeftTrigger_1__pI_rV;

