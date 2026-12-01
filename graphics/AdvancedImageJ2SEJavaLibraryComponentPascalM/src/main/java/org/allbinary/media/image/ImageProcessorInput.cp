(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageProcessorInput extends Object*)
TYPE
  ImageProcessorInput* = POINTER TO ImageProcessorInputDesc;
  ImageProcessorInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_bufferedImageArray*: JObjArray;
    f_files*: JObjArray;
  END;
VAR
  ImageProcessorInput__sinit: BOOLEAN;
PROCEDURE ImageProcessorInput__clinit*();
BEGIN
    IF ImageProcessorInput__sinit THEN RETURN END;
    ImageProcessorInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageProcessorInput__clinit;
PROCEDURE ImageProcessorInput__initFields*(this: ImageProcessorInput);
BEGIN
END ImageProcessorInput__initFields;
PROCEDURE ImageProcessorInput__init_2__pAOAO*(this: ImageProcessorInput; l_files: JObjArray; l_bufferedImageArray: JObjArray);
BEGIN
        Object__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageProcessorInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_bufferedImageArray := l_bufferedImageArray;
        this.f_files := l_files;
END ImageProcessorInput__init_2__pAOAO;
PROCEDURE ImageProcessorInput__new_2__pAOAO*(l_files: JObjArray; l_bufferedImageArray: JObjArray): Object;
  VAR this: ImageProcessorInput;
BEGIN
    ImageProcessorInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageProcessorInput__init_2__pAOAO(this, l_files, l_bufferedImageArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageProcessorInput__new_2__pAOAO;
PROCEDURE (VAR this: ImageProcessorInputDesc) m_getBufferedImageArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_bufferedImageArray;
    RETURN NIL;
END m_getBufferedImageArray_0__p_rAO;
PROCEDURE (VAR this: ImageProcessorInputDesc) m_getFiles_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_files;
    RETURN NIL;
END m_getFiles_0__p_rAO;

