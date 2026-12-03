(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass ToastUtil extends Object*)
TYPE
  ToastUtil* = POINTER TO ToastUtilDesc;
  ToastUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ToastUtil__sinit: BOOLEAN;
  ToastUtil__sv_instance*: Object;
PROCEDURE ToastUtil__sget_instance*(): Object; BEGIN ToastUtil__clinit(); RETURN ToastUtil__sv_instance END ToastUtil__sget_instance;
PROCEDURE ToastUtil__sset_instance*(v: Object): Object; BEGIN ToastUtil__clinit(); ToastUtil__sv_instance := v; RETURN v END ToastUtil__sset_instance;
PROCEDURE ToastUtil__clinit*();
BEGIN
    IF ToastUtil__sinit THEN RETURN END;
    ToastUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ToastUtil__sv_instance := ToastUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ToastUtil__clinit;
PROCEDURE ToastUtil__initFields*(this: ToastUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ToastUtil__initFields;
PROCEDURE ToastUtil__init_0__p*(this: ToastUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ToastUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ToastUtil__init_0__p;
PROCEDURE ToastUtil__new_0__p*(): Object;
  VAR this: ToastUtil;
BEGIN
    ToastUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ToastUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToastUtil__new_0__p;
PROCEDURE ToastUtil__s_getInstance_0__p*(): Object;
BEGIN
    ToastUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ToastUtil__sget_instance();
    RETURN NIL;
END ToastUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ToastUtilDesc) m_makeToast_4__pOOTI_rV*(l_view: Object; l_context: Object; l_message: Object; l_time: INTEGER), EXTENSIBLE;
BEGIN
        jm_post_1__hO__cView(l_view, MakeToast__new_3__hOTI(l_context, l_message, l_time));
        IF jr_exc # NIL THEN RETURN END;
END m_makeToast_4__pOOTI_rV;

(*jclass MakeToast extends Object implements Runnable*)
(*jouter MakeToast ToastUtil static*)
TYPE
  MakeToast* = POINTER TO MakeToastDesc;
  MakeToastDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_context*: Object;
    f_string*: Object;
    f_time*: INTEGER;
  END;
VAR
  MakeToast__sinit: BOOLEAN;
PROCEDURE MakeToast__clinit*();
BEGIN
    IF MakeToast__sinit THEN RETURN END;
    MakeToast__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MakeToast__clinit;
PROCEDURE MakeToast__initFields*(this: MakeToast);
BEGIN
END MakeToast__initFields;
PROCEDURE MakeToast__init_3__pOTI*(this: MakeToast; l_context: Object; l_string: Object; l_time: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MakeToast__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_context := l_context;
            this.f_string := l_string;
            this.f_time := l_time;
END MakeToast__init_3__pOTI;
PROCEDURE MakeToast__new_3__pOTI*(l_context: Object; l_string: Object; l_time: INTEGER): Object;
  VAR this: MakeToast;
BEGIN
    MakeToast__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MakeToast__init_3__pOTI(this, l_context, l_string, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MakeToast__new_3__pOTI;
PROCEDURE (VAR this: MakeToastDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68113: Object;
    jexc_N68113: Object;
    jtbrk_N68113: BOOLEAN;
    jtcont_N68113: BOOLEAN;
  PROCEDURE jtry_N68113();
  BEGIN
                jm_show_0__h(Toast__s_makeText_3__hOTI(this.f_context, this.f_string, this.f_time));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68113;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68113 := FALSE; jtcont_N68113 := FALSE; jres_N68113 := NIL;
            jtry_N68113(); jres_N68113 := jr_takeExc();
            IF jres_N68113 # NIL THEN
                jexc_N68113 := jr_excObj(jres_N68113);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68113) THEN
                    l_e := jexc_N68113;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68113);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

