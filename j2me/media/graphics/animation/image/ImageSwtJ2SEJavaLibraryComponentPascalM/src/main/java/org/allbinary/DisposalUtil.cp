(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass DisposalUtil extends Object*)
TYPE
  DisposalUtil* = POINTER TO DisposalUtilDesc;
  DisposalUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  DisposalUtil__sinit: BOOLEAN;
  DisposalUtil__sv_instance*: Object;
PROCEDURE DisposalUtil__sget_instance*(): Object; BEGIN DisposalUtil__clinit(); RETURN DisposalUtil__sv_instance END DisposalUtil__sget_instance;
PROCEDURE DisposalUtil__sset_instance*(v: Object): Object; BEGIN DisposalUtil__clinit(); DisposalUtil__sv_instance := v; RETURN v END DisposalUtil__sset_instance;
PROCEDURE DisposalUtil__clinit*();
BEGIN
    IF DisposalUtil__sinit THEN RETURN END;
    DisposalUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DisposalUtil__sv_instance := DisposalUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DisposalUtil__clinit;
PROCEDURE DisposalUtil__initFields*(this: DisposalUtil);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DisposalUtil__initFields;
PROCEDURE DisposalUtil__init_0__p*(this: DisposalUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisposalUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DisposalUtil__init_0__p;
PROCEDURE DisposalUtil__new_0__p*(): Object;
  VAR this: DisposalUtil;
BEGIN
    DisposalUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisposalUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisposalUtil__new_0__p;
PROCEDURE DisposalUtil__s_getInstance_0__p*(): Object;
BEGIN
    DisposalUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DisposalUtil__sget_instance();
    RETURN NIL;
END DisposalUtil__s_getInstance_0__p;
PROCEDURE (VAR this: DisposalUtilDesc) m_disposeImage_1__pO_rV*(l_image: Object), EXTENSIBLE;
  VAR
    l_mutableImage: Object;
BEGIN
        IF (l_image = NIL) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_mutableImage := jcast_SwtMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            DisposalUtil__u_disposeResource_1__hO(this.jself, jcast_Resource(jm_getImage_0__h__cSwtMutableImage(l_mutableImage)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_disposeImage_1__pO_rV;
PROCEDURE (VAR this: DisposalUtilDesc) m_disposeResource_1__pO_rV*(l_resource: Object), EXTENSIBLE;
BEGIN
        IF (~jm_isDisposed_0__h__cResource(l_resource)) THEN
            jm_println_1__hT__cPrintStream(System__sget_out(), jgetf_CLOSE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_dispose_0__h__cResource(l_resource);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_disposeResource_1__pO_rV;

