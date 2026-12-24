#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebException", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.WebExceptionStatus */
			template <typename T = int> T m_Status() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebExceptionStatus */
			void set_m_Status(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Response() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Response");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebResponse */
			void set_m_Response(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Response");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebExceptionInternalStatus */
			template <typename T = int> T m_InternalStatus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebExceptionInternalStatus */
			void set_m_InternalStatus(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_InternalStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Net.WebExceptionStatus */
			template <typename T = int> T get_Status() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Status", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Response() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Response", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebExceptionInternalStatus */
			template <typename T = int> T get_InternalStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
