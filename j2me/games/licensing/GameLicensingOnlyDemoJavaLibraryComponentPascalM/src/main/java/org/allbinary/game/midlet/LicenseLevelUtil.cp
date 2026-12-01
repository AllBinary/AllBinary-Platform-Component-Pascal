(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass LicenseLevelUtil extends Object*)
TYPE
  LicenseLevelUtil* = POINTER TO LicenseLevelUtilDesc;
  LicenseLevelUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseLevelUtil__sinit: BOOLEAN;
  LicenseLevelUtil__sv_instance*: Object;
PROCEDURE LicenseLevelUtil__sget_instance*(): Object; BEGIN LicenseLevelUtil__clinit(); RETURN LicenseLevelUtil__sv_instance END LicenseLevelUtil__sget_instance;
PROCEDURE LicenseLevelUtil__sset_instance*(v: Object): Object; BEGIN LicenseLevelUtil__clinit(); LicenseLevelUtil__sv_instance := v; RETURN v END LicenseLevelUtil__sset_instance;
PROCEDURE LicenseLevelUtil__clinit*();
BEGIN
    IF LicenseLevelUtil__sinit THEN RETURN END;
    LicenseLevelUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseLevelUtil__sv_instance := LicenseLevelUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseLevelUtil__clinit;
PROCEDURE LicenseLevelUtil__initFields*(this: LicenseLevelUtil);
BEGIN
END LicenseLevelUtil__initFields;
PROCEDURE LicenseLevelUtil__init_0__p*(this: LicenseLevelUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseLevelUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseLevelUtil__init_0__p;
PROCEDURE LicenseLevelUtil__new_0__p*(): Object;
  VAR this: LicenseLevelUtil;
BEGIN
    LicenseLevelUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseLevelUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseLevelUtil__new_0__p;
PROCEDURE LicenseLevelUtil__s_getInstance_0__p*(): Object;
BEGIN
    LicenseLevelUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseLevelUtil__sget_instance();
    RETURN NIL;
END LicenseLevelUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LicenseLevelUtilDesc) m_getMaxLevel_2__pII_rI*(l_maxLevel: INTEGER; l_demoLevel: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_demoLevel;
    RETURN 0;
END m_getMaxLevel_2__pII_rI;

