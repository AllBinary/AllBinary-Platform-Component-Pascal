(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.osgi*)

(*jclass OSGIActivatorUtil extends Object*)
TYPE
  OSGIActivatorUtil* = POINTER TO OSGIActivatorUtilDesc;
  OSGIActivatorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OSGIActivatorUtil__sinit: BOOLEAN;
PROCEDURE OSGIActivatorUtil__clinit*();
BEGIN
    IF OSGIActivatorUtil__sinit THEN RETURN END;
    OSGIActivatorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OSGIActivatorUtil__clinit;
PROCEDURE OSGIActivatorUtil__initFields*(this: OSGIActivatorUtil);
BEGIN
END OSGIActivatorUtil__initFields;
PROCEDURE OSGIActivatorUtil__init_0__p*(this: OSGIActivatorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OSGIActivatorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OSGIActivatorUtil__init_0__p;
PROCEDURE OSGIActivatorUtil__new_0__p*(): Object;
  VAR this: OSGIActivatorUtil;
BEGIN
    OSGIActivatorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OSGIActivatorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OSGIActivatorUtil__new_0__p;
PROCEDURE OSGIActivatorUtil__s_registerAsService_3__pOOT*(l_bundleContext: Object; l_anyType: Object; l_serviceName: Object);
BEGIN
    OSGIActivatorUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        OSGIActivatorUtil__s_registerAsService_4__hOOTO(l_bundleContext, l_anyType, l_serviceName, jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END OSGIActivatorUtil__s_registerAsService_3__pOOT;
PROCEDURE OSGIActivatorUtil__s_registerAsService_4__pOOTO*(l_bundleContext: Object; l_anyType: Object; l_serviceName: Object; l_properties: Object);
  VAR
    l_serviceRegistration: Object;
    l_serviceReference: Object;
BEGIN
    OSGIActivatorUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_serviceRegistration := jm_registerService_3__hTOO__cBundleContext(l_bundleContext, l_serviceName, l_anyType, l_properties);
        IF jr_exc # NIL THEN RETURN END;
        l_serviceReference := jm_getReference_0__h__cServiceRegistration(l_serviceRegistration);
        IF jr_exc # NIL THEN RETURN END;
        l_serviceReference := jm_getServiceReference_1__hT__cBundleContext(l_bundleContext, l_serviceName);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_serviceReference = jgetf_NULL_SERVICE_REFERENCE__cNullServiceReferenceFactory(NullServiceReferenceFactory__s_getInstance_0__h())) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Such Service Reference")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END OSGIActivatorUtil__s_registerAsService_4__pOOTO;

