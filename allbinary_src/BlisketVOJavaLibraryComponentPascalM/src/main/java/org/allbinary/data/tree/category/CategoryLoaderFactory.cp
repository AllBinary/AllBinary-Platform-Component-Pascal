(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.category*)

(*jclass CategoryLoaderFactory extends Object*)
TYPE
  CategoryLoaderFactory* = POINTER TO CategoryLoaderFactoryDesc;
  CategoryLoaderFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CategoryLoaderFactory__sinit: BOOLEAN;
PROCEDURE CategoryLoaderFactory__clinit*();
BEGIN
    IF CategoryLoaderFactory__sinit THEN RETURN END;
    CategoryLoaderFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryLoaderFactory__clinit;
PROCEDURE CategoryLoaderFactory__initFields*(this: CategoryLoaderFactory);
BEGIN
END CategoryLoaderFactory__initFields;
PROCEDURE CategoryLoaderFactory__init_0__p*(this: CategoryLoaderFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryLoaderFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CategoryLoaderFactory__init_0__p;
PROCEDURE CategoryLoaderFactory__new_0__p*(): Object;
  VAR this: CategoryLoaderFactory;
BEGIN
    CategoryLoaderFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryLoaderFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryLoaderFactory__new_0__p;
PROCEDURE CategoryLoaderFactory__s_getInstance_1__pO*(l_categoryFactoryInterface: Object): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68956: Object;
    jexc_N68956: Object;
    jtbrk_N68956: BOOLEAN;
    jtcont_N68956: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68956();
  BEGIN
            jretv := CategoryLoader__new_1__hO(l_categoryFactoryInterface); jret := TRUE; RETURN;
  END jtry_N68956;
BEGIN
    CategoryLoaderFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N68956 := FALSE; jtcont_N68956 := FALSE; jres_N68956 := NIL;
        jtry_N68956(); jres_N68956 := jr_takeExc();
        IF jres_N68956 # NIL THEN
            jexc_N68956 := jr_excObj(jres_N68956);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68956) THEN
                l_e := jexc_N68956;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("CategoryNodeFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N68956);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END CategoryLoaderFactory__s_getInstance_1__pO;

