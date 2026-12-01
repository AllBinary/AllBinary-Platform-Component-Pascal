(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media*)

(*jclass AllBinaryVibrationME extends Object*)
TYPE
  AllBinaryVibrationME* = POINTER TO AllBinaryVibrationMEDesc;
  AllBinaryVibrationMEDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryVibrationME__sinit: BOOLEAN;
PROCEDURE AllBinaryVibrationME__clinit*();
BEGIN
    IF AllBinaryVibrationME__sinit THEN RETURN END;
    AllBinaryVibrationME__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVibrationME__clinit;
PROCEDURE AllBinaryVibrationME__initFields*(this: AllBinaryVibrationME);
BEGIN
END AllBinaryVibrationME__initFields;
PROCEDURE AllBinaryVibrationME__init_0__p*(this: AllBinaryVibrationME);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryVibrationME__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryVibrationME__init_0__p;
PROCEDURE AllBinaryVibrationME__new_0__p*(): Object;
  VAR this: AllBinaryVibrationME;
BEGIN
    AllBinaryVibrationME__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryVibrationME__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryVibrationME__new_0__p;
PROCEDURE (VAR this: AllBinaryVibrationMEDesc) m_vibrate_3__pIII_rV*(l_duration: INTEGER; l_type: INTEGER; l_volume: INTEGER), EXTENSIBLE;
BEGIN
END m_vibrate_3__pIII_rV;

