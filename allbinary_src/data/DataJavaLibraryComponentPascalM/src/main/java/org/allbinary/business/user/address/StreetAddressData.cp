(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.address*)

(*jclass StreetAddressData extends Object*)
TYPE
  StreetAddressData* = POINTER TO StreetAddressDataDesc;
  StreetAddressDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StreetAddressData__sinit: BOOLEAN;
  StreetAddressData__sv_MAX*: INTEGER;
  StreetAddressData__sv_MIN*: INTEGER;
  StreetAddressData__sv_FORM*: Object;
  StreetAddressData__sv_STATES*: Object;
  StreetAddressData__sv_NUMBEROFADDRESSES*: Object;
  StreetAddressData__sv_ID*: Object;
  StreetAddressData__sv_DEFAULT*: Object;
  StreetAddressData__sv_ADDRESS*: Object;
  StreetAddressData__sv_NAME*: Object;
  StreetAddressData__sv_STREET*: Object;
  StreetAddressData__sv_CITY*: Object;
  StreetAddressData__sv_STATE*: Object;
  StreetAddressData__sv_CODE*: Object;
  StreetAddressData__sv_COUNTRY*: Object;
PROCEDURE StreetAddressData__sget_MAX*(): INTEGER; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_MAX END StreetAddressData__sget_MAX;
PROCEDURE StreetAddressData__sset_MAX*(v: INTEGER): INTEGER; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_MAX := v; RETURN v END StreetAddressData__sset_MAX;
PROCEDURE StreetAddressData__sget_MIN*(): INTEGER; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_MIN END StreetAddressData__sget_MIN;
PROCEDURE StreetAddressData__sset_MIN*(v: INTEGER): INTEGER; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_MIN := v; RETURN v END StreetAddressData__sset_MIN;
PROCEDURE StreetAddressData__sget_FORM*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_FORM END StreetAddressData__sget_FORM;
PROCEDURE StreetAddressData__sset_FORM*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_FORM := v; RETURN v END StreetAddressData__sset_FORM;
PROCEDURE StreetAddressData__sget_STATES*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_STATES END StreetAddressData__sget_STATES;
PROCEDURE StreetAddressData__sset_STATES*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_STATES := v; RETURN v END StreetAddressData__sset_STATES;
PROCEDURE StreetAddressData__sget_NUMBEROFADDRESSES*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_NUMBEROFADDRESSES END StreetAddressData__sget_NUMBEROFADDRESSES;
PROCEDURE StreetAddressData__sset_NUMBEROFADDRESSES*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_NUMBEROFADDRESSES := v; RETURN v END StreetAddressData__sset_NUMBEROFADDRESSES;
PROCEDURE StreetAddressData__sget_ID*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_ID END StreetAddressData__sget_ID;
PROCEDURE StreetAddressData__sset_ID*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_ID := v; RETURN v END StreetAddressData__sset_ID;
PROCEDURE StreetAddressData__sget_DEFAULT*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_DEFAULT END StreetAddressData__sget_DEFAULT;
PROCEDURE StreetAddressData__sset_DEFAULT*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_DEFAULT := v; RETURN v END StreetAddressData__sset_DEFAULT;
PROCEDURE StreetAddressData__sget_ADDRESS*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_ADDRESS END StreetAddressData__sget_ADDRESS;
PROCEDURE StreetAddressData__sset_ADDRESS*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_ADDRESS := v; RETURN v END StreetAddressData__sset_ADDRESS;
PROCEDURE StreetAddressData__sget_NAME*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_NAME END StreetAddressData__sget_NAME;
PROCEDURE StreetAddressData__sset_NAME*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_NAME := v; RETURN v END StreetAddressData__sset_NAME;
PROCEDURE StreetAddressData__sget_STREET*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_STREET END StreetAddressData__sget_STREET;
PROCEDURE StreetAddressData__sset_STREET*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_STREET := v; RETURN v END StreetAddressData__sset_STREET;
PROCEDURE StreetAddressData__sget_CITY*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_CITY END StreetAddressData__sget_CITY;
PROCEDURE StreetAddressData__sset_CITY*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_CITY := v; RETURN v END StreetAddressData__sset_CITY;
PROCEDURE StreetAddressData__sget_STATE*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_STATE END StreetAddressData__sget_STATE;
PROCEDURE StreetAddressData__sset_STATE*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_STATE := v; RETURN v END StreetAddressData__sset_STATE;
PROCEDURE StreetAddressData__sget_CODE*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_CODE END StreetAddressData__sget_CODE;
PROCEDURE StreetAddressData__sset_CODE*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_CODE := v; RETURN v END StreetAddressData__sset_CODE;
PROCEDURE StreetAddressData__sget_COUNTRY*(): Object; BEGIN StreetAddressData__clinit(); RETURN StreetAddressData__sv_COUNTRY END StreetAddressData__sget_COUNTRY;
PROCEDURE StreetAddressData__sset_COUNTRY*(v: Object): Object; BEGIN StreetAddressData__clinit(); StreetAddressData__sv_COUNTRY := v; RETURN v END StreetAddressData__sset_COUNTRY;
PROCEDURE StreetAddressData__clinit*();
BEGIN
    IF StreetAddressData__sinit THEN RETURN END;
    StreetAddressData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_MAX := 255;
    StreetAddressData__sv_MIN := 0;
    StreetAddressData__sv_FORM := jr_str("FORM");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_STATES := jr_str("STATES");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_NUMBEROFADDRESSES := jr_str("STREETADDRESS_NUMBEROFADDRESSES");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_ID := jr_str("STREETADDRESS_ID");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_DEFAULT := jr_str("STREETADDRESS_DEFAULT_ADDRESS");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_ADDRESS := jr_str("STREETADDRESS_ADDRESS");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_NAME := jr_str("STREETADDRESS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_STREET := jr_str("STREETADDRESS_STREET");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_CITY := jr_str("STREETADDRESS_CITY");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_STATE := jr_str("STREETADDRESS_STATE");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_CODE := jr_str("STREETADDRESS_CODE");
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__sv_COUNTRY := jr_str("STREETADDRESS_COUNTRY");
    IF jr_exc # NIL THEN RETURN END;
END StreetAddressData__clinit;
PROCEDURE StreetAddressData__initFields*(this: StreetAddressData);
BEGIN
END StreetAddressData__initFields;
PROCEDURE StreetAddressData__init_0__p*(this: StreetAddressData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StreetAddressData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StreetAddressData__init_0__p;
PROCEDURE StreetAddressData__new_0__p*(): Object;
  VAR this: StreetAddressData;
BEGIN
    StreetAddressData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddressData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddressData__new_0__p;

