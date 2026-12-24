#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace LowLevel {
			class BurstCompilerService

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.LowLevel", "BurstCompilerService", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetDisassembly(BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::String* compilerOptions) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::GetDisassembly");
					return (T)__bnm__method__(m, compilerOptions);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CompileAsyncDelegateMethod(BNM::IL2CPP::Il2CppObject* delegateMethod, BNM::Structures::Mono::String* compilerOptions) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::CompileAsyncDelegateMethod");
					return (T)__bnm__method__(delegateMethod, compilerOptions);
				}
				/* @brief Orig Type: System.Void* */
				template <typename T = void* /*POINTER*/> static T GetAsyncCompiledAsyncDelegateMethod(int userID) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::GetAsyncCompiledAsyncDelegateMethod");
					return (T)__bnm__method__(userID);
				}
				/* @brief Orig Type: System.Void* */
				template <typename T = void* /*POINTER*/> static T GetOrCreateSharedMemory(BNM::IL2CPP::Il2CppObject* key, BNM::Types::uint size_of, BNM::Types::uint alignment) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Types::uint))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::GetOrCreateSharedMemory");
					return (T)__bnm__method__(key, size_of, alignment);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetCurrentExecutionMode(BNM::Types::uint environment) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::SetCurrentExecutionMode");
					return (T)__bnm__method__(environment);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T GetCurrentExecutionMode() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::GetCurrentExecutionMode");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Log(void* /*POINTER*/ userData, int logType, void* /*POINTER*/ message, void* /*POINTER*/ filename, int lineNumber) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, void* /*POINTER*/, void* /*POINTER*/, int))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::Log");
					return (T)__bnm__method__(userData, logType, message, filename, lineNumber);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T LoadBurstLibrary(BNM::Structures::Mono::String* fullPathToLibBurstGenerated) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Unity.Burst.LowLevel::BurstCompilerService::LoadBurstLibrary");
					return (T)__bnm__method__(fullPathToLibBurstGenerated);
				}
				
			};
		}
	}
}
