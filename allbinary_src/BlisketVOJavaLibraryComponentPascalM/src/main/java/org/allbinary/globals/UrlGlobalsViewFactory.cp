(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass UrlGlobalsViewFactory extends Object*)
TYPE
  UrlGlobalsViewFactory* = POINTER TO UrlGlobalsViewFactoryDesc;
  UrlGlobalsViewFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UrlGlobalsViewFactory__sinit: BOOLEAN;
PROCEDURE UrlGlobalsViewFactory__clinit*();
BEGIN
    IF UrlGlobalsViewFactory__sinit THEN RETURN END;
    UrlGlobalsViewFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsViewFactory__clinit;
PROCEDURE UrlGlobalsViewFactory__initFields*(this: UrlGlobalsViewFactory);
BEGIN
END UrlGlobalsViewFactory__initFields;
PROCEDURE UrlGlobalsViewFactory__init_0__p*(this: UrlGlobalsViewFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsViewFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsViewFactory__init_0__p;
PROCEDURE UrlGlobalsViewFactory__new_0__p*(): Object;
  VAR this: UrlGlobalsViewFactory;
BEGIN
    UrlGlobalsViewFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UrlGlobalsViewFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UrlGlobalsViewFactory__new_0__p;
PROCEDURE UrlGlobalsViewFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68476: Object;
    jexc_N68476: Object;
    jtbrk_N68476: BOOLEAN;
    jtcont_N68476: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68476();
  BEGIN
            jretv := jcast_DomNodeInterface(UrlGlobalsView__new_0__h()); jret := TRUE; RETURN;
  END jtry_N68476;
BEGIN
    UrlGlobalsViewFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N68476 := FALSE; jtcont_N68476 := FALSE; jres_N68476 := NIL;
        jtry_N68476(); jres_N68476 := jr_takeExc();
        IF jres_N68476 # NIL THEN
            jexc_N68476 := jr_excObj(jres_N68476);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68476) THEN
                l_e := jexc_N68476;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("GlobalsViewFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N68476);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END UrlGlobalsViewFactory__s_getInstance_0__p;

