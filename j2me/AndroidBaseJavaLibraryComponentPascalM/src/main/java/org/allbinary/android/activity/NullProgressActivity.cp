(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.activity*)

(*jclass NullProgressActivity extends Object implements ProgressActivityInterface*)
TYPE
  NullProgressActivity* = POINTER TO NullProgressActivityDesc;
  NullProgressActivityDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullProgressActivity__sinit: BOOLEAN;
  NullProgressActivity__sv_NULL_PROGRESS_ACTIVITY*: Object;
PROCEDURE NullProgressActivity__sget_NULL_PROGRESS_ACTIVITY*(): Object; BEGIN NullProgressActivity__clinit(); RETURN NullProgressActivity__sv_NULL_PROGRESS_ACTIVITY END NullProgressActivity__sget_NULL_PROGRESS_ACTIVITY;
PROCEDURE NullProgressActivity__sset_NULL_PROGRESS_ACTIVITY*(v: Object): Object; BEGIN NullProgressActivity__clinit(); NullProgressActivity__sv_NULL_PROGRESS_ACTIVITY := v; RETURN v END NullProgressActivity__sset_NULL_PROGRESS_ACTIVITY;
PROCEDURE NullProgressActivity__clinit*();
BEGIN
    IF NullProgressActivity__sinit THEN RETURN END;
    NullProgressActivity__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullProgressActivity__sv_NULL_PROGRESS_ACTIVITY := NullProgressActivity__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullProgressActivity__clinit;
PROCEDURE NullProgressActivity__initFields*(this: NullProgressActivity);
BEGIN
END NullProgressActivity__initFields;
PROCEDURE NullProgressActivity__init_0__p*(this: NullProgressActivity);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullProgressActivity__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullProgressActivity__init_0__p;
PROCEDURE NullProgressActivity__new_0__p*(): Object;
  VAR this: NullProgressActivity;
BEGIN
    NullProgressActivity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullProgressActivity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullProgressActivity__new_0__p;
PROCEDURE (VAR this: NullProgressActivityDesc) m_runOnUiThread_1__pO_rV*(l_action: Object), EXTENSIBLE;
BEGIN
END m_runOnUiThread_1__pO_rV;
PROCEDURE (VAR this: NullProgressActivityDesc) m_onDismissTitleProgressBar_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onDismissTitleProgressBar_0__p_rV;
PROCEDURE (VAR this: NullProgressActivityDesc) m_onShowTitleProgressBar_2__pIZ_rV*(l_value: INTEGER; l_indeterminate: BOOLEAN), EXTENSIBLE;
BEGIN
END m_onShowTitleProgressBar_2__pIZ_rV;
PROCEDURE (VAR this: NullProgressActivityDesc) m_onTitleProgressBarSetProgress_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
END m_onTitleProgressBarSetProgress_1__pI_rV;

