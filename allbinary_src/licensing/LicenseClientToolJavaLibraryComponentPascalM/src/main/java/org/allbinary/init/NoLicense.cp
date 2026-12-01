(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.init*)

(*jclass NoLicense extends Object*)
TYPE
  NoLicense* = POINTER TO NoLicenseDesc;
  NoLicenseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoLicense__sinit: BOOLEAN;
PROCEDURE NoLicense__clinit*();
BEGIN
    IF NoLicense__sinit THEN RETURN END;
    NoLicense__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoLicense__clinit;
PROCEDURE NoLicense__initFields*(this: NoLicense);
BEGIN
END NoLicense__initFields;
PROCEDURE NoLicense__init_0__p*(this: NoLicense);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoLicense__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoLicense__init_0__p;
PROCEDURE NoLicense__new_0__p*(): Object;
  VAR this: NoLicense;
BEGIN
    NoLicense__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoLicense__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoLicense__new_0__p;
PROCEDURE NoLicense__s_init_2__pOT*(l_classLoader: Object; l_pathString: Object);
BEGIN
    NoLicense__clinit();
    IF jr_exc # NIL THEN RETURN END;
        Globals__s_init_2__hOT(l_classLoader, l_pathString);
        IF jr_exc # NIL THEN RETURN END;
END NoLicense__s_init_2__pOT;

