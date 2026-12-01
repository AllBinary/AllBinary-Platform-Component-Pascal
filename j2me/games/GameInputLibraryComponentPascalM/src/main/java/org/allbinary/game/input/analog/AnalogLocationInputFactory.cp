(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.analog*)

(*jclass AnalogLocationInputFactory extends Object*)
TYPE
  AnalogLocationInputFactory* = POINTER TO AnalogLocationInputFactoryDesc;
  AnalogLocationInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  AnalogLocationInputFactory__sinit: BOOLEAN;
  AnalogLocationInputFactory__sv_instance*: Object;
PROCEDURE AnalogLocationInputFactory__sget_instance*(): Object; BEGIN AnalogLocationInputFactory__clinit(); RETURN AnalogLocationInputFactory__sv_instance END AnalogLocationInputFactory__sget_instance;
PROCEDURE AnalogLocationInputFactory__sset_instance*(v: Object): Object; BEGIN AnalogLocationInputFactory__clinit(); AnalogLocationInputFactory__sv_instance := v; RETURN v END AnalogLocationInputFactory__sset_instance;
PROCEDURE AnalogLocationInputFactory__clinit*();
BEGIN
    IF AnalogLocationInputFactory__sinit THEN RETURN END;
    AnalogLocationInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnalogLocationInputFactory__sv_instance := AnalogLocationInputFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInputFactory__clinit;
PROCEDURE AnalogLocationInputFactory__initFields*(this: AnalogLocationInputFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInputFactory__initFields;
PROCEDURE AnalogLocationInputFactory__s_getInstance_0__p*(): Object;
BEGIN
    AnalogLocationInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnalogLocationInputFactory__sget_instance();
    RETURN NIL;
END AnalogLocationInputFactory__s_getInstance_0__p;
PROCEDURE AnalogLocationInputFactory__init_0__p*(this: AnalogLocationInputFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogLocationInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogLocationInputFactory__init_0__p;
PROCEDURE AnalogLocationInputFactory__new_0__p*(): Object;
  VAR this: AnalogLocationInputFactory;
BEGIN
    AnalogLocationInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogLocationInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogLocationInputFactory__new_0__p;
PROCEDURE (VAR this: AnalogLocationInputFactoryDesc) m_addPlayer_1__pI_rV*(l_playerInputId: INTEGER), EXTENSIBLE;
  VAR
    l_analogLocationInput: Object;
BEGIN
        l_analogLocationInput := AnalogLocationInput__sget_NULL_ANALOG_LOCATION_INPUT();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_playerInputId < jm_size_0__h__cBasicArrayList(this.f_list)) THEN
            l_analogLocationInput := jcast_AnalogLocationInput(jm_get_1__hI__cBasicArrayList(this.f_list, l_playerInputId));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_analogLocationInput = AnalogLocationInput__sget_NULL_ANALOG_LOCATION_INPUT()) THEN
            l_analogLocationInput := AnalogLocationInput__new_1__hI(l_playerInputId);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, l_analogLocationInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addPlayer_1__pI_rV;
PROCEDURE (VAR this: AnalogLocationInputFactoryDesc) m_getInstanceForPlayer_1__pI_rO*(l_playerInputId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_AnalogLocationInput(jm_get_1__hI__cBasicArrayList(this.f_list, l_playerInputId));
    RETURN NIL;
END m_getInstanceForPlayer_1__pI_rO;
PROCEDURE (VAR this: AnalogLocationInputFactoryDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

