(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.downloads*)

(*jclass DownloadItemsEntityFactory extends Object*)
TYPE
  DownloadItemsEntityFactory* = POINTER TO DownloadItemsEntityFactoryDesc;
  DownloadItemsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  DownloadItemsEntityFactory__sinit: BOOLEAN;
  DownloadItemsEntityFactory__sv_instance*: Object;
PROCEDURE DownloadItemsEntityFactory__sget_instance*(): Object; BEGIN DownloadItemsEntityFactory__clinit(); RETURN DownloadItemsEntityFactory__sv_instance END DownloadItemsEntityFactory__sget_instance;
PROCEDURE DownloadItemsEntityFactory__sset_instance*(v: Object): Object; BEGIN DownloadItemsEntityFactory__clinit(); DownloadItemsEntityFactory__sv_instance := v; RETURN v END DownloadItemsEntityFactory__sset_instance;
PROCEDURE DownloadItemsEntityFactory__clinit*();
BEGIN
    IF DownloadItemsEntityFactory__sinit THEN RETURN END;
    DownloadItemsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsEntityFactory__sv_instance := DownloadItemsEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsEntityFactory__clinit;
PROCEDURE DownloadItemsEntityFactory__initFields*(this: DownloadItemsEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsEntityFactory__initFields;
PROCEDURE DownloadItemsEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    DownloadItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DownloadItemsEntityFactory__sget_instance();
    RETURN NIL;
END DownloadItemsEntityFactory__s_getInstance_0__p;
PROCEDURE DownloadItemsEntityFactory__init_0__p*(this: DownloadItemsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsEntityFactory__init_0__p;
PROCEDURE DownloadItemsEntityFactory__new_0__p*(): Object;
  VAR this: DownloadItemsEntityFactory;
BEGIN
    DownloadItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsEntityFactory__new_0__p;
PROCEDURE (VAR this: DownloadItemsEntityFactoryDesc) m_getDownloadItemsEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71658: Object;
    jexc_N71658: Object;
    jtbrk_N71658: BOOLEAN;
    jtcont_N71658: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71658();
  BEGIN
            jretv := DownloadItemsEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71658;
BEGIN
        jtbrk_N71658 := FALSE; jtcont_N71658 := FALSE; jres_N71658 := NIL;
        jtry_N71658(); jres_N71658 := jr_takeExc();
        IF jres_N71658 # NIL THEN
            jexc_N71658 := jr_excObj(jres_N71658);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71658) THEN
                l_e := jexc_N71658;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71658);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getDownloadItemsEntityInstance_0__p_rO;

