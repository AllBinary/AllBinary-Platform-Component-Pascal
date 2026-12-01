(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass DynamicInitDb extends InitDb*)
TYPE
  DynamicInitDb* = POINTER TO DynamicInitDbDesc;
  DynamicInitDbDesc* = EXTENSIBLE RECORD (InitDbDesc)
  END;
VAR
  DynamicInitDb__sinit: BOOLEAN;
PROCEDURE DynamicInitDb__clinit*();
BEGIN
    IF DynamicInitDb__sinit THEN RETURN END;
    DynamicInitDb__sinit := TRUE;
    InitDb__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DynamicInitDb__clinit;
PROCEDURE DynamicInitDb__initFields*(this: DynamicInitDb);
BEGIN
END DynamicInitDb__initFields;
PROCEDURE DynamicInitDb__init_1__pO*(this: DynamicInitDb; l_abeClientInformation: Object);
BEGIN
    InitDb__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DynamicInitDb__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        DynamicInitDb__u_setHelper_1__hO(this, InitDbHelperFactory__s_getInstance_1__hO(l_abeClientInformation));
        IF jr_exc # NIL THEN RETURN END;
END DynamicInitDb__init_1__pO;
PROCEDURE DynamicInitDb__new_1__pO*(l_abeClientInformation: Object): Object;
  VAR this: DynamicInitDb;
BEGIN
    DynamicInitDb__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DynamicInitDb__init_1__pO(this, l_abeClientInformation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DynamicInitDb__new_1__pO;
PROCEDURE DynamicInitDb__init_2__pOO*(this: DynamicInitDb; l_abeClientInformation: Object; l_databaseConnectionInfoInterface: Object);
BEGIN
    InitDb__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DynamicInitDb__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        DynamicInitDb__u_setHelper_1__hO(this, InitDbHelperFactory__s_getInstance_2__hOO(l_abeClientInformation, l_databaseConnectionInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
END DynamicInitDb__init_2__pOO;
PROCEDURE DynamicInitDb__new_2__pOO*(l_abeClientInformation: Object; l_databaseConnectionInfoInterface: Object): Object;
  VAR this: DynamicInitDb;
BEGIN
    DynamicInitDb__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DynamicInitDb__init_2__pOO(this, l_abeClientInformation, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DynamicInitDb__new_2__pOO;

