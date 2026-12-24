#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace ExceptionServices {
			class ExceptionDispatchInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.ExceptionServices", "ExceptionDispatchInfo", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Exception() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Exception");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Exception */
				void set_m_Exception(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Exception");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_stackTrace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_stackTrace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_stackTrace(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_stackTrace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BinaryStackTraceArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BinaryStackTraceArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = System::Runtime::ExceptionServices::ExceptionDispatchInfo*> static T Capture(BNM::IL2CPP::Il2CppObject* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Capture", 1);
					return __bnm__method__(source);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SourceException() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceException", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Throw() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Throw", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Throw_1(BNM::IL2CPP::Il2CppObject* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Throw", 1);
					return __bnm__method__(source);
				}
				
			};
		}
	}
}
