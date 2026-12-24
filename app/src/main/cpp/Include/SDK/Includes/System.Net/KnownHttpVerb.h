#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class KnownHttpVerb : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "KnownHttpVerb", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RequireContentBody() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequireContentBody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_RequireContentBody(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RequireContentBody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContentBodyNotAllowed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContentBodyNotAllowed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ContentBodyNotAllowed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ContentBodyNotAllowed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectRequest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ConnectRequest(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ConnectRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExpectNoContentResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectNoContentResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ExpectNoContentResponse(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExpectNoContentResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Specialized.ListDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NamedHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NamedHeaders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.ListDictionary */
			static void set_NamedHeaders(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NamedHeaders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T Get() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Get");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.KnownHttpVerb */
			static void set_Get(System::Net::KnownHttpVerb* value) {
				static BNM::Field<System::Net::KnownHttpVerb*> __bnm__field__ = StaticClass().GetField("Get");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T Connect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Connect");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.KnownHttpVerb */
			static void set_Connect(System::Net::KnownHttpVerb* value) {
				static BNM::Field<System::Net::KnownHttpVerb*> __bnm__field__ = StaticClass().GetField("Connect");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T Head() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Head");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.KnownHttpVerb */
			static void set_Head(System::Net::KnownHttpVerb* value) {
				static BNM::Field<System::Net::KnownHttpVerb*> __bnm__field__ = StaticClass().GetField("Head");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T Put() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Put");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.KnownHttpVerb */
			static void set_Put(System::Net::KnownHttpVerb* value) {
				static BNM::Field<System::Net::KnownHttpVerb*> __bnm__field__ = StaticClass().GetField("Put");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T Post() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Post");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.KnownHttpVerb */
			static void set_Post(System::Net::KnownHttpVerb* value) {
				static BNM::Field<System::Net::KnownHttpVerb*> __bnm__field__ = StaticClass().GetField("Post");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T MkCol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MkCol");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.KnownHttpVerb */
			static void set_MkCol(System::Net::KnownHttpVerb* value) {
				static BNM::Field<System::Net::KnownHttpVerb*> __bnm__field__ = StaticClass().GetField("MkCol");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(System::Net::KnownHttpVerb* verb) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verb);
			}
			/* @brief Orig Type: System.Net.KnownHttpVerb */
			template <typename T = System::Net::KnownHttpVerb*> static T Parse(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
				return __bnm__method__(name);
			}
			
		};
	}
}
