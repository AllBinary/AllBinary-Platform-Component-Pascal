(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media*)

(*jclass AllBinaryNoVibration extends AllBinaryVibrationME*)
TYPE
  AllBinaryNoVibration* = POINTER TO AllBinaryNoVibrationDesc;
  AllBinaryNoVibrationDesc* = EXTENSIBLE RECORD (AllBinaryVibrationMEDesc)
  END;
VAR
  AllBinaryNoVibration__sinit: BOOLEAN;
  AllBinaryNoVibration__sv_NO_VIBRATION*: Object;
PROCEDURE AllBinaryNoVibration__sget_NO_VIBRATION*(): Object; BEGIN AllBinaryNoVibration__clinit(); RETURN AllBinaryNoVibration__sv_NO_VIBRATION END AllBinaryNoVibration__sget_NO_VIBRATION;
PROCEDURE AllBinaryNoVibration__sset_NO_VIBRATION*(v: Object): Object; BEGIN AllBinaryNoVibration__clinit(); AllBinaryNoVibration__sv_NO_VIBRATION := v; RETURN v END AllBinaryNoVibration__sset_NO_VIBRATION;
PROCEDURE AllBinaryNoVibration__clinit*();
BEGIN
    IF AllBinaryNoVibration__sinit THEN RETURN END;
    AllBinaryNoVibration__sinit := TRUE;
    AllBinaryVibrationME__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryNoVibration__sv_NO_VIBRATION := AllBinaryNoVibration__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryNoVibration__clinit;
PROCEDURE AllBinaryNoVibration__initFields*(this: AllBinaryNoVibration);
BEGIN
END AllBinaryNoVibration__initFields;
PROCEDURE AllBinaryNoVibration__init_0__p*(this: AllBinaryNoVibration);
BEGIN
    AllBinaryVibrationME__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryNoVibration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryNoVibration__init_0__p;
PROCEDURE AllBinaryNoVibration__new_0__p*(): Object;
  VAR this: AllBinaryNoVibration;
BEGIN
    AllBinaryNoVibration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryNoVibration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryNoVibration__new_0__p;
PROCEDURE (VAR this: AllBinaryNoVibrationDesc) m_vibrate_3__pIII_rV*(l_duration: INTEGER; l_type: INTEGER; l_volume: INTEGER), EXTENSIBLE;
BEGIN
END m_vibrate_3__pIII_rV;

