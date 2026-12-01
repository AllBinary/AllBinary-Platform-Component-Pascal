(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass AnalogControllerConfigurationFactory extends Object*)
TYPE
  AnalogControllerConfigurationFactory* = POINTER TO AnalogControllerConfigurationFactoryDesc;
  AnalogControllerConfigurationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SCALE_FACTOR*: INTEGER;
    f_SCALE_VALUE*: INTEGER;
    f_available*: BOOLEAN;
    f_analogControllerConfigurationEvent*: Object;
  END;
VAR
  AnalogControllerConfigurationFactory__sinit: BOOLEAN;
  AnalogControllerConfigurationFactory__sv_instance*: Object;
PROCEDURE AnalogControllerConfigurationFactory__sget_instance*(): Object; BEGIN AnalogControllerConfigurationFactory__clinit(); RETURN AnalogControllerConfigurationFactory__sv_instance END AnalogControllerConfigurationFactory__sget_instance;
PROCEDURE AnalogControllerConfigurationFactory__sset_instance*(v: Object): Object; BEGIN AnalogControllerConfigurationFactory__clinit(); AnalogControllerConfigurationFactory__sv_instance := v; RETURN v END AnalogControllerConfigurationFactory__sset_instance;
PROCEDURE AnalogControllerConfigurationFactory__clinit*();
BEGIN
    IF AnalogControllerConfigurationFactory__sinit THEN RETURN END;
    AnalogControllerConfigurationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnalogControllerConfigurationFactory__sv_instance := AnalogControllerConfigurationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationFactory__clinit;
PROCEDURE AnalogControllerConfigurationFactory__initFields*(this: AnalogControllerConfigurationFactory);
BEGIN
    this.f_SCALE_FACTOR := jgetf_DEFAULT_SCALE_FACTOR__cScaleFactorFactory(ScaleFactorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCALE_VALUE := jgetf_DEFAULT_SCALE_VALUE__cScaleFactorFactory(ScaleFactorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_analogControllerConfigurationEvent := AnalogControllerConfigurationEvent__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationFactory__initFields;
PROCEDURE AnalogControllerConfigurationFactory__s_getInstance_0__p*(): Object;
BEGIN
    AnalogControllerConfigurationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnalogControllerConfigurationFactory__sget_instance();
    RETURN NIL;
END AnalogControllerConfigurationFactory__s_getInstance_0__p;
PROCEDURE AnalogControllerConfigurationFactory__init_0__p*(this: AnalogControllerConfigurationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogControllerConfigurationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerConfigurationFactory__init_0__p;
PROCEDURE AnalogControllerConfigurationFactory__new_0__p*(): Object;
  VAR this: AnalogControllerConfigurationFactory;
BEGIN
    AnalogControllerConfigurationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogControllerConfigurationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogControllerConfigurationFactory__new_0__p;
PROCEDURE (VAR this: AnalogControllerConfigurationFactoryDesc) m_isAvailable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_available;
    RETURN FALSE;
END m_isAvailable_0__p_rZ;
PROCEDURE (VAR this: AnalogControllerConfigurationFactoryDesc) m_setAvailable_1__pZ_rV*(l_available: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_available := l_available;
        jm_fireEvent_1__hO__cAnalogControllerConfigurationEventHandler(AnalogControllerConfigurationEventHandler__s_getInstance_0__h(), this.f_analogControllerConfigurationEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_setAvailable_1__pZ_rV;

