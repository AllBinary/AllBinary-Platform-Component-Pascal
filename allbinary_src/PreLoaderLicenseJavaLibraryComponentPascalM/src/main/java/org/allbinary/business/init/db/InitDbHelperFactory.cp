(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass InitDbHelperFactory extends Object*)
TYPE
  InitDbHelperFactory* = POINTER TO InitDbHelperFactoryDesc;
  InitDbHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InitDbHelperFactory__sinit: BOOLEAN;
  InitDbHelperFactory__sv_CLASSNAME*: Object;
PROCEDURE InitDbHelperFactory__sget_CLASSNAME*(): Object; BEGIN InitDbHelperFactory__clinit(); RETURN InitDbHelperFactory__sv_CLASSNAME END InitDbHelperFactory__sget_CLASSNAME;
PROCEDURE InitDbHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN InitDbHelperFactory__clinit(); InitDbHelperFactory__sv_CLASSNAME := v; RETURN v END InitDbHelperFactory__sset_CLASSNAME;
PROCEDURE InitDbHelperFactory__clinit*();
BEGIN
    IF InitDbHelperFactory__sinit THEN RETURN END;
    InitDbHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InitDbHelperFactory__sv_CLASSNAME := jr_str("org.allbinary.business.installer.InitDbCrypted");
    IF jr_exc # NIL THEN RETURN END;
END InitDbHelperFactory__clinit;
PROCEDURE InitDbHelperFactory__initFields*(this: InitDbHelperFactory);
BEGIN
END InitDbHelperFactory__initFields;
PROCEDURE InitDbHelperFactory__init_0__p*(this: InitDbHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitDbHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitDbHelperFactory__init_0__p;
PROCEDURE InitDbHelperFactory__new_0__p*(): Object;
  VAR this: InitDbHelperFactory;
BEGIN
    InitDbHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitDbHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitDbHelperFactory__new_0__p;
PROCEDURE InitDbHelperFactory__s_getInstance_2__pOO*(l_abeClientInformation: Object; l_databaseConnectionInfoInterface: Object): Object;
  VAR
    l_params: JObjArray;
    l_classes: JObjArray;
    l_anyType: Object;
BEGIN
    InitDbHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_params := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_classes := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_classes.a[0] := jr_classNamed(jr_str("DatabaseConnectionInfoInterface"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_params.a[0] := l_databaseConnectionInfoInterface;
        l_anyType := jm_getInstance_4__hOTAOAO__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, InitDbHelperFactory__uget_CLASSNAME(NIL), l_classes, l_params);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_anyType;
    RETURN NIL;
END InitDbHelperFactory__s_getInstance_2__pOO;
PROCEDURE InitDbHelperFactory__s_getInstance_1__pO*(l_abeClientInformation: Object): Object;
  VAR
    l_anyType: Object;
BEGIN
    InitDbHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_anyType := jm_getInstance_4__hOTNN__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, InitDbHelperFactory__uget_CLASSNAME(NIL), NIL, NIL);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_anyType;
    RETURN NIL;
END InitDbHelperFactory__s_getInstance_1__pO;

