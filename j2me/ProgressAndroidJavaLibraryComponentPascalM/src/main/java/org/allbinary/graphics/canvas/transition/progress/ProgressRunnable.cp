(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass ProgressRunnable extends ARunnable*)
TYPE
  ProgressRunnable* = POINTER TO ProgressRunnableDesc;
  ProgressRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_midletActivity*: Object;
    f_progressCanvas*: Object;
  END;
VAR
  ProgressRunnable__sinit: BOOLEAN;
PROCEDURE ProgressRunnable__clinit*();
BEGIN
    IF ProgressRunnable__sinit THEN RETURN END;
    ProgressRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProgressRunnable__clinit;
PROCEDURE ProgressRunnable__initFields*(this: ProgressRunnable);
BEGIN
END ProgressRunnable__initFields;
PROCEDURE ProgressRunnable__init_2__pOO*(this: ProgressRunnable; l_midletActivity: Object; l_progressCanvas: Object);
  VAR
    l_midletActivity2: Object;
BEGIN
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProgressRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_midletActivity2 := jcast_MidletActivityBase(l_midletActivity);
        IF jr_exc # NIL THEN RETURN END;
        this.f_midletActivity := jcast_SimpleProgressActivityInterface(l_midletActivity2);
        IF jr_exc # NIL THEN RETURN END;
        this.f_progressCanvas := l_progressCanvas;
END ProgressRunnable__init_2__pOO;
PROCEDURE ProgressRunnable__new_2__pOO*(l_midletActivity: Object; l_progressCanvas: Object): Object;
  VAR this: ProgressRunnable;
BEGIN
    ProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProgressRunnable__init_2__pOO(this, l_midletActivity, l_progressCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProgressRunnable__new_2__pOO;
PROCEDURE (VAR this: ProgressRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;

