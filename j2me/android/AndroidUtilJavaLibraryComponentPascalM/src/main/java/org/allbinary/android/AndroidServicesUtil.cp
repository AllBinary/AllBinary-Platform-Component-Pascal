(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass AndroidServicesUtil extends Object*)
TYPE
  AndroidServicesUtil* = POINTER TO AndroidServicesUtilDesc;
  AndroidServicesUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_resourceUtil*: Object;
    f_SERVICE_LIMIT_MAX*: INTEGER;
    f_IS_SERVICE_RUNNING*: Object;
    f_SERVICE_NOT_FOUND_RUNNING*: Object;
  END;
VAR
  AndroidServicesUtil__sinit: BOOLEAN;
  AndroidServicesUtil__sv_instance*: Object;
PROCEDURE AndroidServicesUtil__sget_instance*(): Object; BEGIN AndroidServicesUtil__clinit(); RETURN AndroidServicesUtil__sv_instance END AndroidServicesUtil__sget_instance;
PROCEDURE AndroidServicesUtil__sset_instance*(v: Object): Object; BEGIN AndroidServicesUtil__clinit(); AndroidServicesUtil__sv_instance := v; RETURN v END AndroidServicesUtil__sset_instance;
PROCEDURE AndroidServicesUtil__clinit*();
BEGIN
    IF AndroidServicesUtil__sinit THEN RETURN END;
    AndroidServicesUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidServicesUtil__sv_instance := AndroidServicesUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidServicesUtil__clinit;
PROCEDURE AndroidServicesUtil__initFields*(this: AndroidServicesUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_resourceUtil := ResourceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SERVICE_LIMIT_MAX := 1000;
    this.f_IS_SERVICE_RUNNING := jr_str("isServiceRunning");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SERVICE_NOT_FOUND_RUNNING := jr_str("Service not found Running: ");
    IF jr_exc # NIL THEN RETURN END;
END AndroidServicesUtil__initFields;
PROCEDURE AndroidServicesUtil__init_0__p*(this: AndroidServicesUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidServicesUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidServicesUtil__init_0__p;
PROCEDURE AndroidServicesUtil__new_0__p*(): Object;
  VAR this: AndroidServicesUtil;
BEGIN
    AndroidServicesUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidServicesUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidServicesUtil__new_0__p;
PROCEDURE AndroidServicesUtil__s_getInstance_0__p*(): Object;
BEGIN
    AndroidServicesUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AndroidServicesUtil__sget_instance();
    RETURN NIL;
END AndroidServicesUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AndroidServicesUtilDesc) m_isServiceRunning_1__pT_rZ*(l_name: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_activityManager: Object;
    l_runningServicesList: Object;
    l_runningServiceInfo: Object;
    l_serviceComponent: Object;
    l_serviceName: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_activityManager := jcast_ActivityManager(jm_getSystemService_1__hU__cContext(jm_getContext_0__h__cResourceUtil(this.f_resourceUtil), Context__sget_ACTIVITY_SERVICE()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_runningServicesList := jm_getRunningServices_1__hI__cActivityManager(l_activityManager, this.f_SERVICE_LIMIT_MAX);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        
        
        l_size := jm_size_0__h__cList(l_runningServicesList);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_runningServiceInfo := jm_get_1__hI__cList(l_runningServicesList, l_index);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_serviceComponent := jgetf_service__cRunningServiceInfo(l_runningServiceInfo);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_serviceName := jm_toString_0__h__cComponentName(l_serviceComponent);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_indexOf_1__hT__cString(l_serviceName, l_name) >= 0) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_SERVICE_NOT_FOUND_RUNNING, l_name), this.jself, this.f_IS_SERVICE_RUNNING);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isServiceRunning_1__pT_rZ;

