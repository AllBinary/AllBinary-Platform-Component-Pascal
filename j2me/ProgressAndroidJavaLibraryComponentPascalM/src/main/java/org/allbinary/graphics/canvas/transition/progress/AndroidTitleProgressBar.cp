(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass AndroidTitleProgressBar extends ProgressCanvas*)
TYPE
  AndroidTitleProgressBar* = POINTER TO AndroidTitleProgressBarDesc;
  AndroidTitleProgressBarDesc* = EXTENSIBLE RECORD (ProgressCanvasDesc)
    f_showTitleProgressBarRunnable*: Object;
    f_dismissTitleProgressBarRunnable*: Object;
    f_progressDialogPortionSetProgressRunnable*: Object;
    f_progressDialogSetProgressRunnable*: Object;
    f_progressActivity*: Object;
    f_portion*: INTEGER;
  END;
VAR
  AndroidTitleProgressBar__sinit: BOOLEAN;
PROCEDURE AndroidTitleProgressBar__clinit*();
BEGIN
    IF AndroidTitleProgressBar__sinit THEN RETURN END;
    AndroidTitleProgressBar__sinit := TRUE;
    ProgressCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidTitleProgressBar__clinit;
PROCEDURE AndroidTitleProgressBar__initFields*(this: AndroidTitleProgressBar);
BEGIN
    this.f_showTitleProgressBarRunnable := ShowTitleProgressBarRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_dismissTitleProgressBarRunnable := DismissTitleProgressBarRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressDialogPortionSetProgressRunnable := TitleProgressBarPortionSetProgressRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressDialogSetProgressRunnable := TitleProgressBarSetProgressRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_progressActivity := NullProgressActivity__sget_NULL_PROGRESS_ACTIVITY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_portion := 0;
END AndroidTitleProgressBar__initFields;
PROCEDURE AndroidTitleProgressBar__init_3__pTOO*(this: AndroidTitleProgressBar; l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ProgressCanvas__init_3__hTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        AndroidTitleProgressBar__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AndroidTitleProgressBar__init_3__pTOO;
PROCEDURE AndroidTitleProgressBar__new_3__pTOO*(l_title: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: AndroidTitleProgressBar;
BEGIN
    AndroidTitleProgressBar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidTitleProgressBar__init_3__pTOO(this, l_title, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidTitleProgressBar__new_3__pTOO;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_init_1__pO_rV*(l_activity: Object), EXTENSIBLE;
BEGIN
        this.f_progressActivity := l_activity;
END m_init_1__pO_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_isInitialized_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_progressActivity # NullProgressActivity__sget_NULL_PROGRESS_ACTIVITY()) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isInitialized_0__p_rZ;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_start_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N83536: Object;
    jexc_N83536: Object;
    jtbrk_N83536: BOOLEAN;
    jtcont_N83536: BOOLEAN;
  PROCEDURE jtry_N83536();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            AndroidTitleProgressBar__super_start_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cProgressActivityInterface(this.f_progressActivity, this.f_showTitleProgressBarRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83536;
BEGIN
        jtbrk_N83536 := FALSE; jtcont_N83536 := FALSE; jres_N83536 := NIL;
        jtry_N83536(); jres_N83536 := jr_takeExc();
        IF jres_N83536 # NIL THEN
            jexc_N83536 := jr_excObj(jres_N83536);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83536) THEN
                l_e := jexc_N83536;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START_METHOD_NAME__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83536);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_start_0__p_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_end_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N83812: Object;
    jexc_N83812: Object;
    jtbrk_N83812: BOOLEAN;
    jtcont_N83812: BOOLEAN;
  PROCEDURE jtry_N83812();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cProgressActivityInterface(this.f_progressActivity, this.f_dismissTitleProgressBarRunnable);
            IF jr_exc # NIL THEN RETURN END;
            AndroidTitleProgressBar__super_end_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83812;
BEGIN
        jtbrk_N83812 := FALSE; jtcont_N83812 := FALSE; jres_N83812 := NIL;
        jtry_N83812(); jres_N83812 := jr_takeExc();
        IF jres_N83812 # NIL THEN
            jexc_N83812 := jr_excObj(jres_N83812);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83812) THEN
                l_e := jexc_N83812;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83812);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_end_0__p_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_addPortion_3__pITI_rV*(l_value: INTEGER; l_text: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N84088: Object;
    jexc_N84088: Object;
    jtbrk_N84088: BOOLEAN;
    jtcont_N84088: BOOLEAN;
  PROCEDURE jtry_N84088();
  BEGIN
            AndroidTitleProgressBar__super_addPortion_3__hITI(this.jself, l_value, l_text, l_index);
            IF jr_exc # NIL THEN RETURN END;
            this.f_portion := l_value;
            jm_runOnUiThread_1__hO__cProgressActivityInterface(this.f_progressActivity, this.f_progressDialogPortionSetProgressRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84088;
BEGIN
        jtbrk_N84088 := FALSE; jtcont_N84088 := FALSE; jres_N84088 := NIL;
        jtry_N84088(); jres_N84088 := jr_takeExc();
        IF jres_N84088 # NIL THEN
            jexc_N84088 := jr_excObj(jres_N84088);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84088) THEN
                l_e := jexc_N84088;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_ADD_PORTION, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84088);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addPortion_3__pITI_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_addNormalPortion_2__pIT_rV*(l_value: INTEGER; l_text: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N84390: Object;
    jexc_N84390: Object;
    jtbrk_N84390: BOOLEAN;
    jtcont_N84390: BOOLEAN;
  PROCEDURE jtry_N84390();
  BEGIN
            AndroidTitleProgressBar__super_addNormalPortion_2__hIT(this.jself, l_value, l_text);
            IF jr_exc # NIL THEN RETURN END;
            this.f_portion := l_value;
            jm_runOnUiThread_1__hO__cProgressActivityInterface(this.f_progressActivity, this.f_progressDialogPortionSetProgressRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84390;
BEGIN
        jtbrk_N84390 := FALSE; jtcont_N84390 := FALSE; jres_N84390 := NIL;
        jtry_N84390(); jres_N84390 := jr_takeExc();
        IF jres_N84390 # NIL THEN
            jexc_N84390 := jr_excObj(jres_N84390);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84390) THEN
                l_e := jexc_N84390;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_ADD_PORTION, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84390);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addNormalPortion_2__pIT_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_setValue_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N84671: Object;
    jexc_N84671: Object;
    jtbrk_N84671: BOOLEAN;
    jtcont_N84671: BOOLEAN;
  PROCEDURE jtry_N84671();
  BEGIN
            AndroidTitleProgressBar__super_setValue_1__hI(this.jself, l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_runOnUiThread_1__hO__cProgressActivityInterface(this.f_progressActivity, this.f_progressDialogSetProgressRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84671;
BEGIN
        jtbrk_N84671 := FALSE; jtcont_N84671 := FALSE; jres_N84671 := NIL;
        jtry_N84671(); jres_N84671 := jr_takeExc();
        IF jres_N84671 # NIL THEN
            jexc_N84671 := jr_excObj(jres_N84671);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84671) THEN
                l_e := jexc_N84671;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setValue"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84671);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setValue_1__pI_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_waitUntilDisplayed_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_waitUntilDisplayed_0__p_rV;
PROCEDURE (VAR this: AndroidTitleProgressBarDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

(*jclass TitleProgressBarSetProgressRunnable extends Object implements Runnable*)
(*jouter TitleProgressBarSetProgressRunnable AndroidTitleProgressBar inner*)
TYPE
  TitleProgressBarSetProgressRunnable* = POINTER TO TitleProgressBarSetProgressRunnableDesc;
  TitleProgressBarSetProgressRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_TitleProgressBarSetProgressRunnable*: Object;
    f_androidTitleProgressBar*: Object;
  END;
VAR
  TitleProgressBarSetProgressRunnable__sinit: BOOLEAN;
PROCEDURE TitleProgressBarSetProgressRunnable__clinit*();
BEGIN
    IF TitleProgressBarSetProgressRunnable__sinit THEN RETURN END;
    TitleProgressBarSetProgressRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarSetProgressRunnable__clinit;
PROCEDURE TitleProgressBarSetProgressRunnable__initFields*(this: TitleProgressBarSetProgressRunnable);
BEGIN
END TitleProgressBarSetProgressRunnable__initFields;
PROCEDURE TitleProgressBarSetProgressRunnable__init_2__pOO*(this: TitleProgressBarSetProgressRunnable; l_jouter: Object; l_androidTitleProgressBar: Object);
BEGIN
    this.f_jouter_TitleProgressBarSetProgressRunnable := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleProgressBarSetProgressRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidTitleProgressBar := l_androidTitleProgressBar;
END TitleProgressBarSetProgressRunnable__init_2__pOO;
PROCEDURE TitleProgressBarSetProgressRunnable__new_2__pOO*(l_jouter: Object; l_androidTitleProgressBar: Object): Object;
  VAR this: TitleProgressBarSetProgressRunnable;
BEGIN
    TitleProgressBarSetProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleProgressBarSetProgressRunnable__init_2__pOO(this, l_jouter, l_androidTitleProgressBar);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleProgressBarSetProgressRunnable__new_2__pOO;
PROCEDURE (VAR this: TitleProgressBarSetProgressRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_value: INTEGER;
    l_e: Object;
    jres_N81319: Object;
    jexc_N81319: Object;
    jtbrk_N81319: BOOLEAN;
    jtcont_N81319: BOOLEAN;
  PROCEDURE jtry_N81319();
  BEGIN
                l_value := jr_d2i(jm_getValue_0__h__cAndroidTitleProgressBar(this.f_androidTitleProgressBar));
                IF jr_exc # NIL THEN RETURN END;
                jm_onTitleProgressBarSetProgress_1__hI__cProgressActivityInterface(jgetf_progressActivity__cAndroidTitleProgressBar(this.f_androidTitleProgressBar), l_value);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N81319;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N81319 := FALSE; jtcont_N81319 := FALSE; jres_N81319 := NIL;
            jtry_N81319(); jres_N81319 := jr_takeExc();
            IF jres_N81319 # NIL THEN
                jexc_N81319 := jr_excObj(jres_N81319);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N81319) THEN
                    l_e := jexc_N81319;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N81319);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

(*jclass TitleProgressBarPortionSetProgressRunnable extends Object implements Runnable*)
(*jouter TitleProgressBarPortionSetProgressRunnable AndroidTitleProgressBar inner*)
TYPE
  TitleProgressBarPortionSetProgressRunnable* = POINTER TO TitleProgressBarPortionSetProgressRunnableDesc;
  TitleProgressBarPortionSetProgressRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_TitleProgressBarPortionSetProgressRunnable*: Object;
    f_androidTitleProgressBar*: Object;
  END;
VAR
  TitleProgressBarPortionSetProgressRunnable__sinit: BOOLEAN;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__clinit*();
BEGIN
    IF TitleProgressBarPortionSetProgressRunnable__sinit THEN RETURN END;
    TitleProgressBarPortionSetProgressRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarPortionSetProgressRunnable__clinit;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__initFields*(this: TitleProgressBarPortionSetProgressRunnable);
BEGIN
END TitleProgressBarPortionSetProgressRunnable__initFields;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__init_2__pOO*(this: TitleProgressBarPortionSetProgressRunnable; l_jouter: Object; l_androidTitleProgressBar: Object);
BEGIN
    this.f_jouter_TitleProgressBarPortionSetProgressRunnable := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleProgressBarPortionSetProgressRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidTitleProgressBar := l_androidTitleProgressBar;
END TitleProgressBarPortionSetProgressRunnable__init_2__pOO;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__new_2__pOO*(l_jouter: Object; l_androidTitleProgressBar: Object): Object;
  VAR this: TitleProgressBarPortionSetProgressRunnable;
BEGIN
    TitleProgressBarPortionSetProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleProgressBarPortionSetProgressRunnable__init_2__pOO(this, l_jouter, l_androidTitleProgressBar);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleProgressBarPortionSetProgressRunnable__new_2__pOO;
PROCEDURE (VAR this: TitleProgressBarPortionSetProgressRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_value: INTEGER;
    l_e: Object;
    jres_N81789: Object;
    jexc_N81789: Object;
    jtbrk_N81789: BOOLEAN;
    jtcont_N81789: BOOLEAN;
  PROCEDURE jtry_N81789();
  BEGIN
                l_value := jr_l2i(((jm_getValue_0__h__cAndroidTitleProgressBar(this.f_androidTitleProgressBar) + (jm_getMaxValue_0__h__cAndroidTitleProgressBar(this.f_androidTitleProgressBar) / jgetf_portion__cAndroidTitleProgressBar(this.f_androidTitleProgressBar)))));
                IF jr_exc # NIL THEN RETURN END;
                jm_onTitleProgressBarSetProgress_1__hI__cProgressActivityInterface(jgetf_progressActivity__cAndroidTitleProgressBar(this.f_androidTitleProgressBar), l_value);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N81789;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N81789 := FALSE; jtcont_N81789 := FALSE; jres_N81789 := NIL;
            jtry_N81789(); jres_N81789 := jr_takeExc();
            IF jres_N81789 # NIL THEN
                jexc_N81789 := jr_excObj(jres_N81789);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N81789) THEN
                    l_e := jexc_N81789;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N81789);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

(*jclass ShowTitleProgressBarRunnable extends Object implements Runnable*)
(*jouter ShowTitleProgressBarRunnable AndroidTitleProgressBar inner*)
TYPE
  ShowTitleProgressBarRunnable* = POINTER TO ShowTitleProgressBarRunnableDesc;
  ShowTitleProgressBarRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_ShowTitleProgressBarRunnable*: Object;
    f_androidTitleProgressBar*: Object;
  END;
VAR
  ShowTitleProgressBarRunnable__sinit: BOOLEAN;
PROCEDURE ShowTitleProgressBarRunnable__clinit*();
BEGIN
    IF ShowTitleProgressBarRunnable__sinit THEN RETURN END;
    ShowTitleProgressBarRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShowTitleProgressBarRunnable__clinit;
PROCEDURE ShowTitleProgressBarRunnable__initFields*(this: ShowTitleProgressBarRunnable);
BEGIN
END ShowTitleProgressBarRunnable__initFields;
PROCEDURE ShowTitleProgressBarRunnable__init_2__pOO*(this: ShowTitleProgressBarRunnable; l_jouter: Object; l_androidTitleProgressBar: Object);
BEGIN
    this.f_jouter_ShowTitleProgressBarRunnable := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShowTitleProgressBarRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidTitleProgressBar := l_androidTitleProgressBar;
END ShowTitleProgressBarRunnable__init_2__pOO;
PROCEDURE ShowTitleProgressBarRunnable__new_2__pOO*(l_jouter: Object; l_androidTitleProgressBar: Object): Object;
  VAR this: ShowTitleProgressBarRunnable;
BEGIN
    ShowTitleProgressBarRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShowTitleProgressBarRunnable__init_2__pOO(this, l_jouter, l_androidTitleProgressBar);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShowTitleProgressBarRunnable__new_2__pOO;
PROCEDURE (VAR this: ShowTitleProgressBarRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_maxValue: INTEGER;
    l_e: Object;
    jres_N82311: Object;
    jexc_N82311: Object;
    jtbrk_N82311: BOOLEAN;
    jtcont_N82311: BOOLEAN;
  PROCEDURE jtry_N82311();
  BEGIN
                l_maxValue := jr_d2i(jm_getMaxValue_0__h__cAndroidTitleProgressBar(this.f_androidTitleProgressBar));
                IF jr_exc # NIL THEN RETURN END;
                jm_onShowTitleProgressBar_2__hIZ__cProgressActivityInterface(jgetf_progressActivity__cAndroidTitleProgressBar(this.f_androidTitleProgressBar), l_maxValue, FALSE);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N82311;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N82311 := FALSE; jtcont_N82311 := FALSE; jres_N82311 := NIL;
            jtry_N82311(); jres_N82311 := jr_takeExc();
            IF jres_N82311 # NIL THEN
                jexc_N82311 := jr_excObj(jres_N82311);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N82311) THEN
                    l_e := jexc_N82311;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N82311);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

(*jclass DismissTitleProgressBarRunnable extends Object implements Runnable*)
(*jouter DismissTitleProgressBarRunnable AndroidTitleProgressBar inner*)
TYPE
  DismissTitleProgressBarRunnable* = POINTER TO DismissTitleProgressBarRunnableDesc;
  DismissTitleProgressBarRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_DismissTitleProgressBarRunnable*: Object;
    f_androidTitleProgressBar*: Object;
  END;
VAR
  DismissTitleProgressBarRunnable__sinit: BOOLEAN;
PROCEDURE DismissTitleProgressBarRunnable__clinit*();
BEGIN
    IF DismissTitleProgressBarRunnable__sinit THEN RETURN END;
    DismissTitleProgressBarRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DismissTitleProgressBarRunnable__clinit;
PROCEDURE DismissTitleProgressBarRunnable__initFields*(this: DismissTitleProgressBarRunnable);
BEGIN
END DismissTitleProgressBarRunnable__initFields;
PROCEDURE DismissTitleProgressBarRunnable__init_2__pOO*(this: DismissTitleProgressBarRunnable; l_jouter: Object; l_androidTitleProgressBar: Object);
BEGIN
    this.f_jouter_DismissTitleProgressBarRunnable := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DismissTitleProgressBarRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_androidTitleProgressBar := l_androidTitleProgressBar;
END DismissTitleProgressBarRunnable__init_2__pOO;
PROCEDURE DismissTitleProgressBarRunnable__new_2__pOO*(l_jouter: Object; l_androidTitleProgressBar: Object): Object;
  VAR this: DismissTitleProgressBarRunnable;
BEGIN
    DismissTitleProgressBarRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DismissTitleProgressBarRunnable__init_2__pOO(this, l_jouter, l_androidTitleProgressBar);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DismissTitleProgressBarRunnable__new_2__pOO;
PROCEDURE (VAR this: DismissTitleProgressBarRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N82785: Object;
    jexc_N82785: Object;
    jtbrk_N82785: BOOLEAN;
    jtcont_N82785: BOOLEAN;
  PROCEDURE jtry_N82785();
  BEGIN
                jm_onDismissTitleProgressBar_0__h__cProgressActivityInterface(jgetf_progressActivity__cAndroidTitleProgressBar(this.f_androidTitleProgressBar));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N82785;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N82785 := FALSE; jtcont_N82785 := FALSE; jres_N82785 := NIL;
            jtry_N82785(); jres_N82785 := jr_takeExc();
            IF jres_N82785 # NIL THEN
                jexc_N82785 := jr_excObj(jres_N82785);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N82785) THEN
                    l_e := jexc_N82785;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N82785);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

