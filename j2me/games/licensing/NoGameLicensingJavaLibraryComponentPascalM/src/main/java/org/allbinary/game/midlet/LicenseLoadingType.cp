(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass LicenseLoadingType extends Object*)
TYPE
  LicenseLoadingType* = POINTER TO LicenseLoadingTypeDesc;
  LicenseLoadingTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseLoadingType__sinit: BOOLEAN;
PROCEDURE LicenseLoadingType__clinit*();
BEGIN
    IF LicenseLoadingType__sinit THEN RETURN END;
    LicenseLoadingType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseLoadingType__clinit;
PROCEDURE LicenseLoadingType__initFields*(this: LicenseLoadingType);
BEGIN
END LicenseLoadingType__initFields;
PROCEDURE LicenseLoadingType__init_1__pT*(this: LicenseLoadingType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseLoadingType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseLoadingType__init_1__pT;
PROCEDURE LicenseLoadingType__new_1__pT*(l_name: Object): Object;
  VAR this: LicenseLoadingType;
BEGIN
    LicenseLoadingType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseLoadingType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseLoadingType__new_1__pT;

