(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass RunnableCanvasRefreshHelper extends Processor*)
TYPE
  RunnableCanvasRefreshHelper* = POINTER TO RunnableCanvasRefreshHelperDesc;
  RunnableCanvasRefreshHelperDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_runnableCanvas*: Object;
  END;
VAR
  RunnableCanvasRefreshHelper__sinit: BOOLEAN;
PROCEDURE RunnableCanvasRefreshHelper__clinit*();
BEGIN
    IF RunnableCanvasRefreshHelper__sinit THEN RETURN END;
    RunnableCanvasRefreshHelper__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RunnableCanvasRefreshHelper__clinit;
PROCEDURE RunnableCanvasRefreshHelper__initFields*(this: RunnableCanvasRefreshHelper);
BEGIN
END RunnableCanvasRefreshHelper__initFields;
PROCEDURE RunnableCanvasRefreshHelper__init_1__pO*(this: RunnableCanvasRefreshHelper; l_runnableCanvas: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RunnableCanvasRefreshHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_runnableCanvas := l_runnableCanvas;
END RunnableCanvasRefreshHelper__init_1__pO;
PROCEDURE RunnableCanvasRefreshHelper__new_1__pO*(l_runnableCanvas: Object): Object;
  VAR this: RunnableCanvasRefreshHelper;
BEGIN
    RunnableCanvasRefreshHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RunnableCanvasRefreshHelper__init_1__pO(this, l_runnableCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RunnableCanvasRefreshHelper__new_1__pO;
PROCEDURE (VAR this: RunnableCanvasRefreshHelperDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_repaint_0__h__cMyCanvas(this.f_runnableCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

