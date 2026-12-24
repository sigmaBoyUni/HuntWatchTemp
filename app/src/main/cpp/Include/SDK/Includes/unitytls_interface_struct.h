#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_interface_struct : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_interface_struct", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T UNITYTLS_INVALID_HANDLE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UNITYTLS_INVALID_HANDLE");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_UNITYTLS_INVALID_HANDLE(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("UNITYTLS_INVALID_HANDLE");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_protocolrange */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx_protocolrange */
		void set_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_errorstate_create_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_errorstate_create() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_errorstate_create");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_errorstate_create_t */
		void set_unitytls_errorstate_create(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_errorstate_create");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_errorstate_raise_error_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_errorstate_raise_error() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_errorstate_raise_error");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_errorstate_raise_error_t */
		void set_unitytls_errorstate_raise_error(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_errorstate_raise_error");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_get_ref_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_key_get_ref() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_key_get_ref");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_get_ref_t */
		void set_unitytls_key_get_ref(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_key_get_ref");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_parse_der_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_key_parse_der() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_key_parse_der");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_parse_der_t */
		void set_unitytls_key_parse_der(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_key_parse_der");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_parse_pem_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_key_parse_pem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_key_parse_pem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_parse_pem_t */
		void set_unitytls_key_parse_pem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_key_parse_pem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_free_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_key_free() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_key_free");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_free_t */
		void set_unitytls_key_free(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_key_free");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509_export_der_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509_export_der() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509_export_der");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509_export_der_t */
		void set_unitytls_x509_export_der(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509_export_der");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_get_ref_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_get_ref() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_get_ref");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_get_ref_t */
		void set_unitytls_x509list_get_ref(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_get_ref");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_get_x509_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_get_x509() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_get_x509");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_get_x509_t */
		void set_unitytls_x509list_get_x509(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_get_x509");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_create_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_create() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_create");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_create_t */
		void set_unitytls_x509list_create(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_create");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_append() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_append");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_t */
		void set_unitytls_x509list_append(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_append");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_der_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_append_der() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_append_der");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_der_t */
		void set_unitytls_x509list_append_der(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_append_der");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_der_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_append_pem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_append_pem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_der_t */
		void set_unitytls_x509list_append_pem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_append_pem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_free_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509list_free() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509list_free");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_free_t */
		void set_unitytls_x509list_free(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509list_free");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_default_ca_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509verify_default_ca() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509verify_default_ca");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_default_ca_t */
		void set_unitytls_x509verify_default_ca(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509verify_default_ca");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_explicit_ca_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_x509verify_explicit_ca() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_x509verify_explicit_ca");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_explicit_ca_t */
		void set_unitytls_x509verify_explicit_ca(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_x509verify_explicit_ca");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_server_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_create_server() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_create_server");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_server_t */
		void set_unitytls_tlsctx_create_server(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_create_server");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_client_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_create_client() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_create_client");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_client_t */
		void set_unitytls_tlsctx_create_client(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_create_client");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_server_require_client_authentication_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_server_require_client_authentication() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_server_require_client_authentication");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_server_require_client_authentication_t */
		void set_unitytls_tlsctx_server_require_client_authentication(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_server_require_client_authentication");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_certificate_callback_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_set_certificate_callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_certificate_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_certificate_callback_t */
		void set_unitytls_tlsctx_set_certificate_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_certificate_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_trace_callback_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_set_trace_callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_trace_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_trace_callback_t */
		void set_unitytls_tlsctx_set_trace_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_trace_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_x509verify_callback_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_set_x509verify_callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_x509verify_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_x509verify_callback_t */
		void set_unitytls_tlsctx_set_x509verify_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_x509verify_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_supported_ciphersuites_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_set_supported_ciphersuites() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_supported_ciphersuites");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_supported_ciphersuites_t */
		void set_unitytls_tlsctx_set_supported_ciphersuites(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_set_supported_ciphersuites");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_ciphersuite_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_get_ciphersuite() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_get_ciphersuite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_ciphersuite_t */
		void set_unitytls_tlsctx_get_ciphersuite(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_get_ciphersuite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_protocol_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_get_protocol() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_get_protocol");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_protocol_t */
		void set_unitytls_tlsctx_get_protocol(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_get_protocol");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_process_handshake_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_process_handshake() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_process_handshake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_process_handshake_t */
		void set_unitytls_tlsctx_process_handshake(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_process_handshake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_read_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_read() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_read");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_read_t */
		void set_unitytls_tlsctx_read(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_read");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_write_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_write() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_write");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_write_t */
		void set_unitytls_tlsctx_write(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_write");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_notify_close_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_notify_close() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_notify_close");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_notify_close_t */
		void set_unitytls_tlsctx_notify_close(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_notify_close");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_free_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_tlsctx_free() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_free");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_free_t */
		void set_unitytls_tlsctx_free(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_tlsctx_free");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_random_generate_bytes_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unitytls_random_generate_bytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unitytls_random_generate_bytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_random_generate_bytes_t */
		void set_unitytls_random_generate_bytes(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unitytls_random_generate_bytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
