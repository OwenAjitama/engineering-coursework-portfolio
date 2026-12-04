function varargout = Chapter2exam(varargin)

gui_Singleton = 1;
gui_State = struct('gui_Name',       mfilename, ...
                   'gui_Singleton',  gui_Singleton, ...
                   'gui_OpeningFcn', @Chapter2exam_OpeningFcn, ...
                   'gui_OutputFcn',  @Chapter2exam_OutputFcn, ...
                   'gui_LayoutFcn',  [] , ...
                   'gui_Callback',   []);
if nargin && ischar(varargin{1})
    gui_State.gui_Callback = str2func(varargin{1});
end

if nargout
    [varargout{1:nargout}] = gui_mainfcn(gui_State, varargin{:});
else
    gui_mainfcn(gui_State, varargin{:});
end

function Chapter2exam_OpeningFcn(hObject, eventdata, handles, varargin)
handles.output = hObject;
guidata(hObject, handles);

function varargout = Chapter2exam_OutputFcn(hObject, eventdata, handles) 
varargout{1} = handles.output;

function pushbutton1_Callback(hObject, eventdata, handles)
x = -10 : 0.5 : 10;
y = -8 : 0.5 : 8;
[X, Y] = meshgrid(x, y);
Z = sin(sqrt(X.^2 + Y.^2)) ./ sqrt(X.^2 + Y.^2);
mesh(X, Y, Z);

function pushbutton2_Callback(hObject, eventdata, handles)
x = -10 : 0.5 : 10;
y = -8 : 0.5 : 8;
[X, Y] = meshgrid(x, y);
Z = sin(sqrt(X.^2 + Y.^2)) ./ sqrt(X.^2 + Y.^2);
meshc(X, Y, Z);

function pushbutton3_Callback(hObject, eventdata, handles)
x = -10 : 0.5 : 10;
y = -8 : 0.5 : 8;
[X, Y] = meshgrid(x, y);
Z = sin(sqrt(X.^2 + Y.^2)) ./ sqrt(X.^2 + Y.^2);
meshz(X, Y, Z);
