(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion*)

(*jclass AnalogControllerHelper extends Object*)
TYPE
  AnalogControllerHelper* = POINTER TO AnalogControllerHelperDesc;
  AnalogControllerHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_reduceTimeFactor*: INTEGER;
    f_SCALE_VALUE*: INTEGER;
    f_rightTimeElapsedHelper*: Object;
    f_leftTimeElapsedHelper*: Object;
    f_downTimeElapsedHelper*: Object;
    f_upTimeElapsedHelper*: Object;
  END;
VAR
  AnalogControllerHelper__sinit: BOOLEAN;
PROCEDURE AnalogControllerHelper__clinit*();
BEGIN
    IF AnalogControllerHelper__sinit THEN RETURN END;
    AnalogControllerHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerHelper__clinit;
PROCEDURE AnalogControllerHelper__initFields*(this: AnalogControllerHelper);
BEGIN
    this.f_SCALE_VALUE := jgetf_SCALE_VALUE__cAnalogControllerConfigurationFactory(AnalogControllerConfigurationFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_rightTimeElapsedHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_leftTimeElapsedHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_downTimeElapsedHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_upTimeElapsedHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END AnalogControllerHelper__initFields;
PROCEDURE AnalogControllerHelper__init_1__pI*(this: AnalogControllerHelper; l_reduceTimeFactor: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogControllerHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_reduceTimeFactor := l_reduceTimeFactor;
END AnalogControllerHelper__init_1__pI;
PROCEDURE AnalogControllerHelper__new_1__pI*(l_reduceTimeFactor: INTEGER): Object;
  VAR this: AnalogControllerHelper;
BEGIN
    AnalogControllerHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogControllerHelper__init_1__pI(this, l_reduceTimeFactor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogControllerHelper__new_1__pI;
PROCEDURE (VAR this: AnalogControllerHelperDesc) m_right_2__pOI_rV*(l_collidableDestroyableDamageableLayer: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_rightTimeElapsedHelper), (jr_ishr(((this.f_SCALE_VALUE - l_xAnalogValue)), this.f_reduceTimeFactor)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_rightTimeElapsedHelper) THEN
            jm_right_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_right_2__pOI_rV;
PROCEDURE (VAR this: AnalogControllerHelperDesc) m_left_2__pOI_rV*(l_collidableDestroyableDamageableLayer: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_leftTimeElapsedHelper), (jr_ishr(((this.f_SCALE_VALUE + l_xAnalogValue)), this.f_reduceTimeFactor)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_leftTimeElapsedHelper) THEN
            jm_left_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_left_2__pOI_rV;
PROCEDURE (VAR this: AnalogControllerHelperDesc) m_up_2__pOI_rV*(l_collidableDestroyableDamageableLayer: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_upTimeElapsedHelper), (jr_ishr(((this.f_SCALE_VALUE - l_xAnalogValue)), this.f_reduceTimeFactor)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_upTimeElapsedHelper) THEN
            jm_up_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_up_2__pOI_rV;
PROCEDURE (VAR this: AnalogControllerHelperDesc) m_down_2__pOI_rV*(l_collidableDestroyableDamageableLayer: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_downTimeElapsedHelper), (jr_ishr(((this.f_SCALE_VALUE + l_xAnalogValue)), this.f_reduceTimeFactor)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_downTimeElapsedHelper) THEN
            jm_down_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_down_2__pOI_rV;

