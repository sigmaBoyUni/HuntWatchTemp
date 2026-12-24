#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NetSecurityNative

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NetSecurityNative", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseGssBuffer(BNM::Types::nuint bufferPtr, BNM::Types::ulong length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseGssBuffer", 2);
			return __bnm__method__(bufferPtr, length);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T DisplayMinorStatus(BNM::Types::uint* minorStatus, BNM::Types::uint statusValue, BNM::IL2CPP::Il2CppObject* buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisplayMinorStatus", 3);
			return __bnm__method__(minorStatus, statusValue, buffer);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T DisplayMajorStatus(BNM::Types::uint* minorStatus, BNM::Types::uint statusValue, BNM::IL2CPP::Il2CppObject* buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisplayMajorStatus", 3);
			return __bnm__method__(minorStatus, statusValue, buffer);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T ImportUserName(BNM::Types::uint* minorStatus, BNM::Structures::Mono::String* inputName, int inputNameByteCount, BNM::IL2CPP::Il2CppObject** outputName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportUserName", 4);
			return __bnm__method__(minorStatus, inputName, inputNameByteCount, outputName);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T ImportPrincipalName(BNM::Types::uint* minorStatus, BNM::Structures::Mono::String* inputName, int inputNameByteCount, BNM::IL2CPP::Il2CppObject** outputName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportPrincipalName", 4);
			return __bnm__method__(minorStatus, inputName, inputNameByteCount, outputName);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T ReleaseName(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* inputName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseName", 2);
			return __bnm__method__(minorStatus, inputName);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T InitiateCredSpNego(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* desiredName, BNM::IL2CPP::Il2CppObject** outputCredHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitiateCredSpNego", 3);
			return __bnm__method__(minorStatus, desiredName, outputCredHandle);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T InitiateCredWithPassword(BNM::Types::uint* minorStatus, bool isNtlm, BNM::IL2CPP::Il2CppObject* desiredName, BNM::Structures::Mono::String* password, int passwordLen, BNM::IL2CPP::Il2CppObject** outputCredHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitiateCredWithPassword", 6);
			return __bnm__method__(minorStatus, isNtlm, desiredName, password, passwordLen, outputCredHandle);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T ReleaseCred(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* credHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCred", 2);
			return __bnm__method__(minorStatus, credHandle);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T InitSecContext(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* initiatorCredHandle, BNM::IL2CPP::Il2CppObject* contextHandle, bool isNtlmOnly, BNM::IL2CPP::Il2CppObject* targetName, BNM::Types::uint reqFlags, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBytes, int inputLength, BNM::IL2CPP::Il2CppObject* token, BNM::IL2CPP::Il2CppObject** retFlags, BNM::IL2CPP::Il2CppObject** isNtlmUsed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSecContext", 11);
			return __bnm__method__(minorStatus, initiatorCredHandle, contextHandle, isNtlmOnly, targetName, reqFlags, inputBytes, inputLength, token, retFlags, isNtlmUsed);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T DeleteSecContext(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* contextHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteSecContext", 2);
			return __bnm__method__(minorStatus, contextHandle);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T Wrap(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* contextHandle, bool isEncrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBytes, int offset, int count, BNM::IL2CPP::Il2CppObject* outBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 7);
			return __bnm__method__(minorStatus, contextHandle, isEncrypt, inputBytes, offset, count, outBuffer);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T Unwrap(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* contextHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBytes, int offset, int count, BNM::IL2CPP::Il2CppObject* outBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 6);
			return __bnm__method__(minorStatus, contextHandle, inputBytes, offset, count, outBuffer);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T WrapBuffer(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* contextHandle, bool isEncrypt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBytes, int offset, int count, BNM::IL2CPP::Il2CppObject* outBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrapBuffer", 7);
			return __bnm__method__(minorStatus, contextHandle, isEncrypt, inputBytes, offset, count, outBuffer);
		}
		/* @brief Orig Type: Interop/NetSecurityNative/Status */
		template <typename T = BNM::Types::uint> static T UnwrapBuffer(BNM::Types::uint* minorStatus, BNM::IL2CPP::Il2CppObject* contextHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBytes, int offset, int count, BNM::IL2CPP::Il2CppObject* outBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnwrapBuffer", 6);
			return __bnm__method__(minorStatus, contextHandle, inputBytes, offset, count, outBuffer);
		}
		
	};
}
