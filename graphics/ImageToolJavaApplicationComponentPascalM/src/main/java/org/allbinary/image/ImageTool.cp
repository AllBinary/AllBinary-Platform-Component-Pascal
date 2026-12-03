(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass ImageTool extends Object*)
TYPE
  ImageTool* = POINTER TO ImageToolDesc;
  ImageToolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ImageTool__sinit: BOOLEAN;
PROCEDURE ImageTool__clinit*();
BEGIN
    IF ImageTool__sinit THEN RETURN END;
    ImageTool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageTool__clinit;
PROCEDURE ImageTool__initFields*(this: ImageTool);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageTool__initFields;
PROCEDURE ImageTool__init_0__p*(this: ImageTool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageTool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageTool__init_0__p;
PROCEDURE ImageTool__new_0__p*(): Object;
  VAR this: ImageTool;
BEGIN
    ImageTool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageTool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageTool__new_0__p;
PROCEDURE ImageTool__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    ImageTool__clinit();
    IF jr_exc # NIL THEN RETURN END;
        EventQueue__s_invokeLater_1__hO(ImageTool_1__anew(NIL));
        IF jr_exc # NIL THEN RETURN END;
END ImageTool__s_main_1__pAT;

(*jclass ImageTool_1 extends ARunnable*)
(*jouter ImageTool_1 ImageTool inner*)
TYPE
  ImageTool_1* = POINTER TO ImageTool_1Desc;
  ImageTool_1Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_ImageTool_1*: Object;
  END;
VAR
  ImageTool_1__sinit: BOOLEAN;
PROCEDURE ImageTool_1__clinit*(); BEGIN END ImageTool_1__clinit;
PROCEDURE ImageTool_1__initFields*(this: ImageTool_1);
BEGIN
END ImageTool_1__initFields;
PROCEDURE ImageTool_1__anew*(l_jouter: Object): Object;
  VAR this: ImageTool_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageTool_1 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageTool_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageTool_1__anew;
PROCEDURE (VAR this: ImageTool_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68228: Object;
    jexc_N68228: Object;
    jtbrk_N68228: BOOLEAN;
    jtcont_N68228: BOOLEAN;
  PROCEDURE jtry_N68228();
  BEGIN
                    jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setVisible_1__hZ__cImageToolJFrame(ImageToolJFrame__new_0__h(), TRUE);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N68228;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N68228 := FALSE; jtcont_N68228 := FALSE; jres_N68228 := NIL;
                jtry_N68228(); jres_N68228 := jr_takeExc();
                IF jres_N68228 # NIL THEN
                    jexc_N68228 := jr_excObj(jres_N68228);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N68228) THEN
                        l_e := jexc_N68228;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N68228);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

