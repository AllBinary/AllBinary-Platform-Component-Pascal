(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.osgi.service*)

(*jclass OSGIServiceUtil extends Object*)
TYPE
  OSGIServiceUtil* = POINTER TO OSGIServiceUtilDesc;
  OSGIServiceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  OSGIServiceUtil__sinit: BOOLEAN;
  OSGIServiceUtil__sv_instance*: Object;
PROCEDURE OSGIServiceUtil__sget_instance*(): Object; BEGIN OSGIServiceUtil__clinit(); RETURN OSGIServiceUtil__sv_instance END OSGIServiceUtil__sget_instance;
PROCEDURE OSGIServiceUtil__sset_instance*(v: Object): Object; BEGIN OSGIServiceUtil__clinit(); OSGIServiceUtil__sv_instance := v; RETURN v END OSGIServiceUtil__sset_instance;
PROCEDURE OSGIServiceUtil__clinit*();
BEGIN
    IF OSGIServiceUtil__sinit THEN RETURN END;
    OSGIServiceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OSGIServiceUtil__sv_instance := OSGIServiceUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OSGIServiceUtil__clinit;
PROCEDURE OSGIServiceUtil__initFields*(this: OSGIServiceUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OSGIServiceUtil__initFields;
PROCEDURE OSGIServiceUtil__s_getInstance_0__p*(): Object;
BEGIN
    OSGIServiceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OSGIServiceUtil__sget_instance();
    RETURN NIL;
END OSGIServiceUtil__s_getInstance_0__p;
PROCEDURE OSGIServiceUtil__init_0__p*(this: OSGIServiceUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OSGIServiceUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OSGIServiceUtil__init_0__p;
PROCEDURE OSGIServiceUtil__new_0__p*(): Object;
  VAR this: OSGIServiceUtil;
BEGIN
    OSGIServiceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OSGIServiceUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OSGIServiceUtil__new_0__p;
PROCEDURE (VAR this: OSGIServiceUtilDesc) m_getServicesObjectVector_2__pOAO_rO*(l_bundleContext: Object; l_serviceReferences: JObjArray): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_serviceReference: Object;
    l_osgiServiceInterface: Object;
    l_index: INTEGER;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_serviceReferences # NIL) THEN
            l_size := jr_alen(l_serviceReferences);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Service References: "), jr_strI(l_size)), this.jself, jr_str("getServicesObjectVector"));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_serviceReference := l_serviceReferences.a[l_index];
                IF (l_serviceReference # NIL) THEN
                    l_osgiServiceInterface := jcast_OSGIServiceInterface(jm_getService_1__hO__cBundleContext(l_bundleContext, l_serviceReference));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_osgiServiceInterface = NIL) THEN
                        jr_throw(Exception__new_1__hT(jr_str("No Service For Reference")));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_add_1__hO__cBasicArrayList(l_vector, l_osgiServiceInterface);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_getServicesObjectVector_2__pOAO_rO;

