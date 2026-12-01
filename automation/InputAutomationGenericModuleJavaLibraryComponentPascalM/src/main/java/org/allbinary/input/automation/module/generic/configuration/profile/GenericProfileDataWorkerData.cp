(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile*)

(*jclass GenericProfileDataWorkerData extends Object*)
TYPE
  GenericProfileDataWorkerData* = POINTER TO GenericProfileDataWorkerDataDesc;
  GenericProfileDataWorkerDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericProfileDataWorkerData__sinit: BOOLEAN;
  GenericProfileDataWorkerData__sv_NAME*: Object;
PROCEDURE GenericProfileDataWorkerData__sget_NAME*(): Object; BEGIN GenericProfileDataWorkerData__clinit(); RETURN GenericProfileDataWorkerData__sv_NAME END GenericProfileDataWorkerData__sget_NAME;
PROCEDURE GenericProfileDataWorkerData__sset_NAME*(v: Object): Object; BEGIN GenericProfileDataWorkerData__clinit(); GenericProfileDataWorkerData__sv_NAME := v; RETURN v END GenericProfileDataWorkerData__sset_NAME;
PROCEDURE GenericProfileDataWorkerData__clinit*();
BEGIN
    IF GenericProfileDataWorkerData__sinit THEN RETURN END;
    GenericProfileDataWorkerData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileDataWorkerData__sv_NAME := jr_str("GENERIC_PROFILE_DATA_WORKER_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileDataWorkerData__clinit;
PROCEDURE GenericProfileDataWorkerData__initFields*(this: GenericProfileDataWorkerData);
BEGIN
END GenericProfileDataWorkerData__initFields;
PROCEDURE GenericProfileDataWorkerData__init_0__p*(this: GenericProfileDataWorkerData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileDataWorkerData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileDataWorkerData__init_0__p;
PROCEDURE GenericProfileDataWorkerData__new_0__p*(): Object;
  VAR this: GenericProfileDataWorkerData;
BEGIN
    GenericProfileDataWorkerData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileDataWorkerData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileDataWorkerData__new_0__p;

