(* Generated Code Do Not Modify *)
(*jpackage views.generic.user*)

(*jclass UserView extends HttpStoreComponentView*)
TYPE
  UserView* = POINTER TO UserViewDesc;
  UserViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_user*: Object;
  END;
VAR
  UserView__sinit: BOOLEAN;
PROCEDURE UserView__clinit*();
BEGIN
    IF UserView__sinit THEN RETURN END;
    UserView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserView__clinit;
PROCEDURE UserView__initFields*(this: UserView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserView__initFields;
PROCEDURE UserView__init_1__pO*(this: UserView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UserView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UserView__init_1__pO;
PROCEDURE UserView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UserView;
BEGIN
    UserView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserView__new_1__pO;
PROCEDURE (VAR this: UserViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        UserView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(UserDomNode__new_1__hO(this.f_user)));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: UserViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70640: Object;
    jexc_N70640: Object;
    jtbrk_N70640: BOOLEAN;
    jtcont_N70640: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70640();
  BEGIN
            UserView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := UserView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N70640;
BEGIN
        jtbrk_N70640 := FALSE; jtcont_N70640 := FALSE; jres_N70640 := NIL;
        jtry_N70640(); jres_N70640 := jr_takeExc();
        IF jres_N70640 # NIL THEN
            jexc_N70640 := jr_excObj(jres_N70640);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70640) THEN
                l_e := jexc_N70640;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70640);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

