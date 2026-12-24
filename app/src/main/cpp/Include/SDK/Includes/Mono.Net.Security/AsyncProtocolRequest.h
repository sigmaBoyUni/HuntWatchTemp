#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class AsyncProtocolRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "AsyncProtocolRequest", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Parent$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Parent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				void set_$Parent$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Parent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $RunSynchronously$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RunSynchronously$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$RunSynchronously$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$RunSynchronously$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $UserResult$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserResult$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$UserResult$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UserResult$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Started(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RequestedSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequestedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_RequestedSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RequestedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T WriteRequested() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WriteRequested");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_WriteRequested(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WriteRequested");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T locker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_locker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T next_id() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next_id");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_next_id(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("next_id");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Parent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RunSynchronously() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RunSynchronously", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_UserResult() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserResult", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UserResult(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RequestRead(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RequestWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<Mono.Net.Security.AsyncProtocolResult> */
				template <typename T = void* /*GENERICTYPE*/> T StartOperation(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartOperation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessOperation(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOperation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Nullable`1<System.Int32>> */
				template <typename T = void* /*GENERICTYPE*/> T InnerRead(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InnerRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				/* @brief Orig Type: Mono.Net.Security.AsyncOperationStatus */
				template <typename T = int> T Run(int status) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
