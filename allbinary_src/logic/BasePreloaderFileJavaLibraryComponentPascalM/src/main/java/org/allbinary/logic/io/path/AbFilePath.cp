(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.path*)

(*jclass AbFilePath extends AbPath*)
TYPE
  AbFilePath* = POINTER TO AbFilePathDesc;
  AbFilePathDesc* = EXTENSIBLE RECORD (AbPathDesc)
  END;
VAR
  AbFilePath__sinit: BOOLEAN;
PROCEDURE AbFilePath__clinit*();
BEGIN
    IF AbFilePath__sinit THEN RETURN END;
    AbFilePath__sinit := TRUE;
    AbPath__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFilePath__clinit;
PROCEDURE AbFilePath__initFields*(this: AbFilePath);
BEGIN
END AbFilePath__initFields;
PROCEDURE AbFilePath__init_1__pT*(this: AbFilePath; l_aPath: Object);
  VAR
    l_pathData: Object;
    l_abPathUtil: Object;
BEGIN
        AbPath__init_2__hTT(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        AbFilePath__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_pathData := AbPathData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_abPathUtil := PathUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_schema := AbFilePath__u_getSchema_1__hT(this, l_aPath);
        IF jr_exc # NIL THEN RETURN END;
        AbFilePath__u_setName_1__hT(this, jm_getNameFromPath_1__hT__cAbPathData(l_pathData, l_aPath));
        IF jr_exc # NIL THEN RETURN END;
        AbFilePath__u_setPath_1__hT(this, jm_adjust_1__hT__cPathUtil(l_abPathUtil, AbFilePath__u_getPathFromPath_1__hT(this, jm_toString_0__h__cAbPath(jm_removeNameFromPath_1__hT__cPathUtil(l_abPathUtil, l_aPath)))));
        IF jr_exc # NIL THEN RETURN END;
END AbFilePath__init_1__pT;
PROCEDURE AbFilePath__new_1__pT*(l_aPath: Object): Object;
  VAR this: AbFilePath;
BEGIN
    AbFilePath__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFilePath__init_1__pT(this, l_aPath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFilePath__new_1__pT;

