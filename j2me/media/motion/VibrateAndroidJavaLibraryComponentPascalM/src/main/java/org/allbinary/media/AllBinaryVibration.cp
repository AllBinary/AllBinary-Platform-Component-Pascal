(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media*)

(*jclass AllBinaryVibration extends AllBinaryVibrationME*)
TYPE
  AllBinaryVibration* = POINTER TO AllBinaryVibrationDesc;
  AllBinaryVibrationDesc* = EXTENSIBLE RECORD (AllBinaryVibrationMEDesc)
    f_vibrator*: Object;
  END;
VAR
  AllBinaryVibration__sinit: BOOLEAN;
  AllBinaryVibration__sv_VIBRATION*: Object;
PROCEDURE AllBinaryVibration__sget_VIBRATION*(): Object; BEGIN AllBinaryVibration__clinit(); RETURN AllBinaryVibration__sv_VIBRATION END AllBinaryVibration__sget_VIBRATION;
PROCEDURE AllBinaryVibration__sset_VIBRATION*(v: Object): Object; BEGIN AllBinaryVibration__clinit(); AllBinaryVibration__sv_VIBRATION := v; RETURN v END AllBinaryVibration__sset_VIBRATION;
PROCEDURE AllBinaryVibration__clinit*();
BEGIN
    IF AllBinaryVibration__sinit THEN RETURN END;
    AllBinaryVibration__sinit := TRUE;
    AllBinaryVibrationME__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryVibration__sv_VIBRATION := AllBinaryNoVibration__sget_NO_VIBRATION();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVibration__clinit;
PROCEDURE AllBinaryVibration__initFields*(this: AllBinaryVibration);
BEGIN
    this.f_vibrator := jcast_Vibrator(jm_getSystemService_1__hU__cContext(jm_getContext_0__h__cResourceUtil(ResourceUtil__s_getInstance_0__h()), Context__sget_VIBRATOR_SERVICE()));
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVibration__initFields;
PROCEDURE AllBinaryVibration__init_0__p*(this: AllBinaryVibration);
BEGIN
    AllBinaryVibrationME__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryVibration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVibration__init_0__p;
PROCEDURE AllBinaryVibration__new_0__p*(): Object;
  VAR this: AllBinaryVibration;
BEGIN
    AllBinaryVibration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryVibration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryVibration__new_0__p;
PROCEDURE AllBinaryVibration__s_getInstance_0__p*(): Object;
BEGIN
    AllBinaryVibration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryVibration__sget_VIBRATION();
    RETURN NIL;
END AllBinaryVibration__s_getInstance_0__p;
PROCEDURE AllBinaryVibration__s_init_0__p*();
BEGIN
    AllBinaryVibration__clinit();
    IF jr_exc # NIL THEN RETURN END;
        IF (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_VIBRATION__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h()))) = 0) THEN
            jr_setget(AllBinaryVibration__sget_VIBRATION(), AllBinaryNoVibration__sget_NO_VIBRATION());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_setget(AllBinaryVibration__sget_VIBRATION(), AllBinaryVibration__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryVibration__s_init_0__p;
PROCEDURE (VAR this: AllBinaryVibrationDesc) m_vibrate_3__pIII_rV*(l_duration: INTEGER; l_type: INTEGER; l_volume: INTEGER), EXTENSIBLE;
BEGIN
        jm_vibrate_1__hJ__cVibrator(this.f_vibrator, l_duration);
        IF jr_exc # NIL THEN RETURN END;
END m_vibrate_3__pIII_rV;

