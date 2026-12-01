(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass StoreAppClientInformation extends AbeClientInformation implements LongArrayIdentifierInterface*)
TYPE
  StoreAppClientInformation* = POINTER TO StoreAppClientInformationDesc;
  StoreAppClientInformationDesc* = EXTENSIBLE RECORD (AbeClientInformationDesc)
    f_longArrayIdentifier*: JLongArray;
  END;
VAR
  StoreAppClientInformation__sinit: BOOLEAN;
PROCEDURE StoreAppClientInformation__clinit*();
BEGIN
    IF StoreAppClientInformation__sinit THEN RETURN END;
    StoreAppClientInformation__sinit := TRUE;
    AbeClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreAppClientInformation__clinit;
PROCEDURE StoreAppClientInformation__initFields*(this: StoreAppClientInformation);
BEGIN
END StoreAppClientInformation__initFields;
PROCEDURE StoreAppClientInformation__init_5__pTTTTAJ*(this: StoreAppClientInformation; l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object; l_longArrayIdentifier: JLongArray);
BEGIN
        AbeClientInformation__init_4__hTTTT(this, l_name, l_version, l_specialName, l_shortName);
        IF jr_exc # NIL THEN RETURN END;
        StoreAppClientInformation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_longArrayIdentifier := l_longArrayIdentifier;
END StoreAppClientInformation__init_5__pTTTTAJ;
PROCEDURE StoreAppClientInformation__new_5__pTTTTAJ*(l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object; l_longArrayIdentifier: JLongArray): Object;
  VAR this: StoreAppClientInformation;
BEGIN
    StoreAppClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreAppClientInformation__init_5__pTTTTAJ(this, l_name, l_version, l_specialName, l_shortName, l_longArrayIdentifier);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreAppClientInformation__new_5__pTTTTAJ;
PROCEDURE (VAR this: StoreAppClientInformationDesc) m_getLongArrayIdentifier_0__p_rAJ*(): JLongArray, EXTENSIBLE;
BEGIN
        RETURN this.f_longArrayIdentifier;
    RETURN NIL;
END m_getLongArrayIdentifier_0__p_rAJ;

