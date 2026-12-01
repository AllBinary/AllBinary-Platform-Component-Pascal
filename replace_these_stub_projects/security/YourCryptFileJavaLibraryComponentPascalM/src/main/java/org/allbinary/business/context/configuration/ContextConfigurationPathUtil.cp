(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.configuration*)

(*jclass ContextConfigurationPathUtil extends Object*)
TYPE
  ContextConfigurationPathUtil* = POINTER TO ContextConfigurationPathUtilDesc;
  ContextConfigurationPathUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ContextConfigurationPathUtil__sinit: BOOLEAN;
PROCEDURE ContextConfigurationPathUtil__clinit*();
BEGIN
    IF ContextConfigurationPathUtil__sinit THEN RETURN END;
    ContextConfigurationPathUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationPathUtil__clinit;
PROCEDURE ContextConfigurationPathUtil__initFields*(this: ContextConfigurationPathUtil);
BEGIN
END ContextConfigurationPathUtil__initFields;
PROCEDURE ContextConfigurationPathUtil__init_0__p*(this: ContextConfigurationPathUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationPathUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationPathUtil__init_0__p;
PROCEDURE ContextConfigurationPathUtil__new_0__p*(): Object;
  VAR this: ContextConfigurationPathUtil;
BEGIN
    ContextConfigurationPathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfigurationPathUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfigurationPathUtil__new_0__p;
PROCEDURE ContextConfigurationPathUtil__s_getAbFile_1__pT*(l_contextName: Object): Object;
BEGIN
    ContextConfigurationPathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END ContextConfigurationPathUtil__s_getAbFile_1__pT;
PROCEDURE ContextConfigurationPathUtil__s_getAbPath_1__pT*(l_contextName: Object): Object;
BEGIN
    ContextConfigurationPathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END ContextConfigurationPathUtil__s_getAbPath_1__pT;
PROCEDURE ContextConfigurationPathUtil__s_getPath_0__p*(): Object;
BEGIN
    ContextConfigurationPathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END ContextConfigurationPathUtil__s_getPath_0__p;
PROCEDURE ContextConfigurationPathUtil__s_getFileName_1__pT*(l_contextName: Object): Object;
BEGIN
    ContextConfigurationPathUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END ContextConfigurationPathUtil__s_getFileName_1__pT;

