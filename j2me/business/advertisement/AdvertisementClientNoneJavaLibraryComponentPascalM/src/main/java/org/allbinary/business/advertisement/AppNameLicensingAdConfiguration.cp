(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass AppNameLicensingAdConfiguration extends AdConfiguration*)
TYPE
  AppNameLicensingAdConfiguration* = POINTER TO AppNameLicensingAdConfigurationDesc;
  AppNameLicensingAdConfigurationDesc* = EXTENSIBLE RECORD (AdConfigurationDesc)
  END;
VAR
  AppNameLicensingAdConfiguration__sinit: BOOLEAN;
PROCEDURE AppNameLicensingAdConfiguration__clinit*();
BEGIN
    IF AppNameLicensingAdConfiguration__sinit THEN RETURN END;
    AppNameLicensingAdConfiguration__sinit := TRUE;
    AdConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AppNameLicensingAdConfiguration__clinit;
PROCEDURE AppNameLicensingAdConfiguration__initFields*(this: AppNameLicensingAdConfiguration);
BEGIN
END AppNameLicensingAdConfiguration__initFields;
PROCEDURE AppNameLicensingAdConfiguration__init_0__p*(this: AppNameLicensingAdConfiguration);
BEGIN
        AdConfiguration__init_1__hAO(this, jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(3), 0, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())), 1, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())), 2, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        AppNameLicensingAdConfiguration__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AppNameLicensingAdConfiguration__init_0__p;
PROCEDURE AppNameLicensingAdConfiguration__new_0__p*(): Object;
  VAR this: AppNameLicensingAdConfiguration;
BEGIN
    AppNameLicensingAdConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AppNameLicensingAdConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AppNameLicensingAdConfiguration__new_0__p;

