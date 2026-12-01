(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass CapturedImageWorkerResultsEvent extends AllBinaryEventObject*)
TYPE
  CapturedImageWorkerResultsEvent* = POINTER TO CapturedImageWorkerResultsEventDesc;
  CapturedImageWorkerResultsEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_frame*: Object;
    f_bufferedImage*: Object;
  END;
VAR
  CapturedImageWorkerResultsEvent__sinit: BOOLEAN;
PROCEDURE CapturedImageWorkerResultsEvent__clinit*();
BEGIN
    IF CapturedImageWorkerResultsEvent__sinit THEN RETURN END;
    CapturedImageWorkerResultsEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CapturedImageWorkerResultsEvent__clinit;
PROCEDURE CapturedImageWorkerResultsEvent__initFields*(this: CapturedImageWorkerResultsEvent);
BEGIN
END CapturedImageWorkerResultsEvent__initFields;
PROCEDURE CapturedImageWorkerResultsEvent__init_3__pOOO*(this: CapturedImageWorkerResultsEvent; l_anyType: Object; l_frame: Object; l_bufferedImage: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        CapturedImageWorkerResultsEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_frame := l_frame;
        CapturedImageWorkerResultsEvent__u_setBufferedImage_1__hO(this, l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
END CapturedImageWorkerResultsEvent__init_3__pOOO;
PROCEDURE CapturedImageWorkerResultsEvent__new_3__pOOO*(l_anyType: Object; l_frame: Object; l_bufferedImage: Object): Object;
  VAR this: CapturedImageWorkerResultsEvent;
BEGIN
    CapturedImageWorkerResultsEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CapturedImageWorkerResultsEvent__init_3__pOOO(this, l_anyType, l_frame, l_bufferedImage);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CapturedImageWorkerResultsEvent__new_3__pOOO;
PROCEDURE (VAR this: CapturedImageWorkerResultsEventDesc) m_getBufferedImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_bufferedImage;
    RETURN NIL;
END m_getBufferedImage_0__p_rO;
PROCEDURE (VAR this: CapturedImageWorkerResultsEventDesc) m_setBufferedImage_1__pO_rV*(l_bufferedImage: Object), EXTENSIBLE;
BEGIN
        this.f_bufferedImage := l_bufferedImage;
END m_setBufferedImage_1__pO_rV;
PROCEDURE (VAR this: CapturedImageWorkerResultsEventDesc) m_getFrame_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getFrame_0__p_rO;

