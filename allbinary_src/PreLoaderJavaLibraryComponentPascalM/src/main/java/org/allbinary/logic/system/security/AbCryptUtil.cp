(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security*)

(*jclass AbCryptUtil extends Object*)
TYPE
  AbCryptUtil* = POINTER TO AbCryptUtilDesc;
  AbCryptUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_streamUtil*: Object;
  END;
VAR
  AbCryptUtil__sinit: BOOLEAN;
  AbCryptUtil__sv_instance*: Object;
PROCEDURE AbCryptUtil__sget_instance*(): Object; BEGIN AbCryptUtil__clinit(); RETURN AbCryptUtil__sv_instance END AbCryptUtil__sget_instance;
PROCEDURE AbCryptUtil__sset_instance*(v: Object): Object; BEGIN AbCryptUtil__clinit(); AbCryptUtil__sv_instance := v; RETURN v END AbCryptUtil__sset_instance;
PROCEDURE AbCryptUtil__clinit*();
BEGIN
    IF AbCryptUtil__sinit THEN RETURN END;
    AbCryptUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbCryptUtil__sv_instance := AbCryptUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbCryptUtil__clinit;
PROCEDURE AbCryptUtil__initFields*(this: AbCryptUtil);
BEGIN
    this.f_streamUtil := StreamUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbCryptUtil__initFields;
PROCEDURE AbCryptUtil__s_getInstance_0__p*(): Object;
BEGIN
    AbCryptUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbCryptUtil__sget_instance();
    RETURN NIL;
END AbCryptUtil__s_getInstance_0__p;
PROCEDURE AbCryptUtil__init_0__p*(this: AbCryptUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbCryptUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbCryptUtil__init_0__p;
PROCEDURE AbCryptUtil__new_0__p*(): Object;
  VAR this: AbCryptUtil;
BEGIN
    AbCryptUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbCryptUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbCryptUtil__new_0__p;
PROCEDURE (VAR this: AbCryptUtilDesc) m_decrypt_2__pOT_rAB*(l_inputStream: Object; l_key: Object): JIntArray, EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_abCrypt: Object;
    jres_N68695: Object;
    jexc_N68695: Object;
    jtbrk_N68695: BOOLEAN;
    jtcont_N68695: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N68695();
  BEGIN
            l_outputStream := jcast_ByteArrayOutputStream(jm_get_3__hOOAI__cStreamUtil(this.f_streamUtil, l_inputStream, ByteArrayOutputStream__new_0__h(), jr_newIntArray(16384)));
            IF jr_exc # NIL THEN RETURN END;
            l_abCrypt := AbCrypt__new_1__hT(jgetf_DESEDE__cKeySpecFactory(KeySpecFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_1__hT__cAbCrypt(l_abCrypt, l_key);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_decrypt_1__hAB__cAbCrypt(l_abCrypt, jm_toByteArray_0__h__cByteArrayOutputStream(l_outputStream)); jret := TRUE; RETURN;
  END jtry_N68695;
BEGIN
        l_outputStream := NIL;
        jtbrk_N68695 := FALSE; jtcont_N68695 := FALSE; jres_N68695 := NIL;
        jtry_N68695(); jres_N68695 := jr_takeExc();
        IF jres_N68695 # NIL THEN
            jexc_N68695 := jr_excObj(jres_N68695);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(jres_N68695);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_decrypt_2__pOT_rAB;

